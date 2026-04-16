# Function: `Terminate`

> **Qualified Name:** `CAEPedAudioEntity::Terminate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x574ef4` |
| **Signature** | `void Terminate(CAEPedAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedAudioEntity` |
| **Class** | `CAEPedAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x574ef4` .. `0x574f73` |

## Function Metadata

**Comment:**

AEPedAudioEntity.cpp:420
DWARF DIE: 8af72d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Terminate(CAEPedAudioEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x574ef4
 * Qualified namespace: CAEPedAudioEntity
 * Class / struct (namespace): CAEPedAudioEntity
 * Signature: void Terminate(CAEPedAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StopSoundAndForget @ 0x324d80 | CAESound
 * CALLEE: CancelSoundsOwnedByAudioEntity @ 0x323fb0 | CAESoundManager
 * CALLEE: StopSoundAndForget @ 0x3272b0 | CAETwinLoopSoundEntity
 * TYPE: CAEPedAudioEntity * | CAEPedAudioEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEPedAudioEntity.cpp:420
   DWARF DIE: 8af72d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Terminate(CAEPedAudioEntity * this) */

void __thiscall CAEPedAudioEntity::Terminate(CAEPedAudioEntity *this)

{
                    /* Begin: inline void StopJetPackSound(CAEPedAudioEntity * this) */
  this->m_bInitialised = '\0';
  this->m_pParentPed = (CPed *)0x0;
  if (this->m_pJetPackThrustSound != (CAESound *)0x0) {
    CAESound::StopSoundAndForget(this->m_pJetPackThrustSound);
    this->m_pJetPackThrustSound = (CAESound *)0x0;
  }
  if (this->m_pJetPackGasSound != (CAESound *)0x0) {
    CAESound::StopSoundAndForget(this->m_pJetPackGasSound);
    this->m_pJetPackGasSound = (CAESound *)0x0;
  }
  if (this->m_pJetPackRoarSound != (CAESound *)0x0) {
    CAESound::StopSoundAndForget(this->m_pJetPackRoarSound);
    this->m_pJetPackRoarSound = (CAESound *)0x0;
  }
  CAESoundManager::CancelSoundsOwnedByAudioEntity
            (&AESoundManager,&this->super_CAEAudioEntity,'\x01');
  if ((this->m_ShirtFlapTwinLoopSound).m_bCurrentlyInUse != 0) {
    CAETwinLoopSoundEntity::StopSoundAndForget(&this->m_ShirtFlapTwinLoopSound);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x574f04` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x574f04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x574f08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x574f08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x574f0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 5 | `0x574f0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x574f10` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x574f10` | **CBRANCH** | `` | `(ram, 0x574f1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x574f14` | **CALL** | `` | `(ram, 0x324d80, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x574f18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 10 | `0x574f18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x574f1c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x574f1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x574f20` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x574f20` | **CBRANCH** | `` | `(ram, 0x574f2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x574f24` | **CALL** | `` | `(ram, 0x324d80, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x574f28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 17 | `0x574f28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x574f2c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x574f2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x574f30` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x574f30` | **CBRANCH** | `` | `(ram, 0x574f3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x574f34` | **CALL** | `` | `(ram, 0x324d80, 8), (register, 0x4000, 8)` | Direct function call |
| 23 | `0x574f38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 24 | `0x574f38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x574f4c` | **CALL** | `` | `(ram, 0x323fb0, 8), (unique, 0x10000031, 8), (unique, 0x10000099, 8),...` | Direct function call |
| 26 | `0x574f4c` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x574f4c` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x574f50` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 29 | `0x574f50` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x574f50` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000079, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x574f54` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 32 | `0x574f54` | **CBRANCH** | `` | `(ram, 0x574f68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x574f5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x574f64` | **CALL** | `` | `(ram, 0x3272b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 35 | `0x574f64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 36 | `0x574f70` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 215 | 227 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEPedAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 11

## Decompiler AST

Nodes: 84 | Edges: 83

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x574ef4 | — |
| block_1 | BlockNode | B1 | 0x574f14 | — |
| block_2 | BlockNode | B2 | 0x574f1c | — |
| block_3 | BlockNode | B3 | 0x574f24 | — |
| block_4 | BlockNode | B4 | 0x574f2c | — |
| block_5 | BlockNode | B5 | 0x574f34 | — |
| block_6 | BlockNode | B6 | 0x574f3c | — |
| block_7 | BlockNode | B7 | 0x574f68 | — |
| block_8 | BlockNode | B8 | 0x574f58 | — |
| stmt_0 | StmtNode | load | 0x574f04 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x574f04 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_4 | StmtNode | store | 0x574f08 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x574f08 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_8 | StmtNode | store | 0x574f0c | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x574f0c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x574f10 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x574f10 | 7 |
| expr_15 | ExprNode | None (ram, 0x574f1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | call | 0x574f14 | 8 |
| expr_17 | ExprNode | None (ram, 0x324d80, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | store | 0x574f18 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x574f18 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_22 | StmtNode | load | 0x574f1c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x574f1c | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x574f20 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x574f20 | 14 |
| expr_29 | ExprNode | None (ram, 0x574f2c, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | call | 0x574f24 | 15 |
| expr_31 | ExprNode | None (ram, 0x324d80, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | store | 0x574f28 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x574f28 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x574f2c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x574f2c | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x574f30 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x574f30 | 21 |
| expr_43 | ExprNode | None (ram, 0x574f3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | call | 0x574f34 | 22 |
| expr_45 | ExprNode | None (ram, 0x324d80, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | store | 0x574f38 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x574f38 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_50 | StmtNode | call | 0x574f4c | 25 |
| expr_51 | ExprNode | None (ram, 0x323fb0, 8), (unique, 0x10000031, 8), (unique, 0x10000099, 8), (c... | — | — |
| stmt_52 | StmtNode | assignment | 0x574f4c | 26 |
| expr_53 | ExprNode | (unique, 0x10000031, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x574f4c | 27 |
| expr_55 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | load | 0x574f50 | 28 |
| expr_57 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x574f50 | 29 |
| expr_59 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x574f50 | 30 |
| expr_61 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000079, 8), (const, 0xa0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x574f54 | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_64 | StmtNode | branch | 0x574f54 | 32 |
| expr_65 | ExprNode | None (ram, 0x574f68, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x574f5c | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_68 | StmtNode | call | 0x574f64 | 34 |
| expr_69 | ExprNode | None (ram, 0x3272b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | return | 0x574f64 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | return | 0x574f70 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x574f04 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x574f04 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 2 | 0x574f08 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 3 | 0x574f08 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 4 | 0x574f0c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 5 | 0x574f0c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 6 | 0x574f10 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x574f10 | if ((unique, 0x31600, 1)) goto (ram, 0x574f1c, 1) |  | (ram, 0x574f1c, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x574f14 | (ram, 0x324d80, 8)((register, 0x4000, 8)) |  | (ram, 0x324d80, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x574f18 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 10 | 0x574f18 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 11 | 0x574f1c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x574f1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 13 | 0x574f20 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x574f20 | if ((unique, 0x31600, 1)) goto (ram, 0x574f2c, 1) |  | (ram, 0x574f2c, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x574f24 | (ram, 0x324d80, 8)((register, 0x4000, 8)) |  | (ram, 0x324d80, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x574f28 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 17 | 0x574f28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 18 | 0x574f2c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x574f2c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 20 | 0x574f30 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x574f30 | if ((unique, 0x31600, 1)) goto (ram, 0x574f3c, 1) |  | (ram, 0x574f3c, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x574f34 | (ram, 0x324d80, 8)((register, 0x4000, 8)) |  | (ram, 0x324d80, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x574f38 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 24 | 0x574f38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 25 | 0x574f4c | (ram, 0x323fb0, 8)((unique, 0x10000031, 8), (unique, 0x10000099, 8), (const, 0x1, 1)) |  | (ram, 0x323fb0, 8), (unique, 0x10000031, 8), (unique, 0x10000099, 8... | inferred |
| 26 | 0x574f4c | (unique, 0x10000031, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000031, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 27 | 0x574f4c | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 28 | 0x574f50 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 29 | 0x574f50 | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 30 | 0x574f50 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000079, 8), (const, 0xa0, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000079, 8), (const, 0xa0, 8) | inferred |
| 31 | 0x574f54 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 32 | 0x574f54 | if ((unique, 0x31500, 1)) goto (ram, 0x574f68, 1) |  | (ram, 0x574f68, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x574f5c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 34 | 0x574f64 | (ram, 0x3272b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3272b0, 8), (unique, 0x23700, 8) | inferred |
| 35 | 0x574f64 | return  |  | (const, 0x0, 8) | inferred |
| 36 | 0x574f70 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x574ef4\n0x574f10"]
    BB1["Block 1\n0x574f14\n0x574f18"]
    BB2["Block 2\n0x574f1c\n0x574f20"]
    BB3["Block 3\n0x574f24\n0x574f28"]
    BB4["Block 4\n0x574f2c\n0x574f30"]
    BB5["Block 5\n0x574f34\n0x574f38"]
    BB6["Block 6\n0x574f3c\n0x574f54"]
    BB7["Block 7\n0x574f68\n0x574f70"]
    BB8["Block 8\n0x574f58\n0x574f64"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x574ef4 | 0x574f10 | 0 | 2 |
| 1 | 0x574f14 | 0x574f18 | 1 | 1 |
| 2 | 0x574f1c | 0x574f20 | 2 | 2 |
| 3 | 0x574f24 | 0x574f28 | 1 | 1 |
| 4 | 0x574f2c | 0x574f30 | 2 | 2 |
| 5 | 0x574f34 | 0x574f38 | 1 | 1 |
| 6 | 0x574f3c | 0x574f54 | 2 | 2 |
| 7 | 0x574f68 | 0x574f70 | 1 | 0 |
| 8 | 0x574f58 | 0x574f64 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x574ef4\n0x574f13"]
    BB1["Block 1\n0x574f14\n0x574f1b"]
    BB2["Block 2\n0x574f1c\n0x574f23"]
    BB3["Block 3\n0x574f24\n0x574f2b"]
    BB4["Block 4\n0x574f2c\n0x574f33"]
    BB5["Block 5\n0x574f34\n0x574f3b"]
    BB6["Block 6\n0x574f3c\n0x574f57"]
    BB7["Block 7\n0x574f58\n0x574f67"]
    BB8["Block 8\n0x574f68\n0x574f73"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x574ef4 | 0x574f13 | 8 |
| 1 | 0x574f14 | 0x574f1b | 2 |
| 2 | 0x574f1c | 0x574f23 | 2 |
| 3 | 0x574f24 | 0x574f2b | 2 |
| 4 | 0x574f2c | 0x574f33 | 2 |
| 5 | 0x574f34 | 0x574f3b | 2 |
| 6 | 0x574f3c | 0x574f57 | 7 |
| 7 | 0x574f58 | 0x574f67 | 4 |
| 8 | 0x574f68 | 0x574f73 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEPedAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x324d80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x324d80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x324d80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x323fb0, 8) |
| call_arg | callee: (ram, 0x3272b0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Terminate["Terminate"]
    Terminate_caller["Terminate"]
    Terminate_caller --> Terminate
    StopSoundAndForget_callee["StopSoundAndForget"]
    Terminate -->|"call"| StopSoundAndForget_callee
    StopSoundAndForget_callee["StopSoundAndForget"]
    Terminate -->|"call"| StopSoundAndForget_callee
    StopSoundAndForget_callee["StopSoundAndForget"]
    Terminate -->|"call"| StopSoundAndForget_callee
    CancelSoundsOwnedByAudioEntity_callee["CancelSoundsOwnedByAudioEntity"]
    Terminate -->|"call"| CancelSoundsOwnedByAudioEntity_callee
    StopSoundAndForget_callee["StopSoundAndForget"]
    Terminate -->|"call"| StopSoundAndForget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Terminate` | `CAEPedAudioEntity` | `0x326f30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StopSoundAndForget` | `CAESound` | `0x324d80` | `0x574f14` | No | Yes | StopSoundAndForget |
| `StopSoundAndForget` | `CAESound` | `0x324d80` | `0x574f24` | No | Yes | StopSoundAndForget |
| `StopSoundAndForget` | `CAESound` | `0x324d80` | `0x574f34` | No | Yes | StopSoundAndForget |
| `CancelSoundsOwnedByAudioEntity` | `CAESoundManager` | `0x323fb0` | `0x574f4c` | No | Yes | CancelSoundsOwnedByAudioEntity |
| `StopSoundAndForget` | `CAETwinLoopSoundEntity` | `0x3272b0` | `0x574f64` | No | Yes | StopSoundAndForget |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944848` | — | — | DATA | No | Yes |
| `0x326f3c` | CAEPedAudioEntity::Terminate | CAEPedAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x876728` | — | — | INDIRECTION | No | Yes |
| `0x8c7980` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEPedAudioEntity::Terminate | CAEPedAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAEPedAudioEntity`

```mermaid
classDiagram
    class CAEPedAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        Bool8 m_bInitialised
        undefined ?
        short m_nLastSwimSplashSoundID
        UInt32 m_nLastSwimWakeTriggerTimeMs
        Initialise()
        AddAudioEvent()
        Terminate()
        TurnOnJetPack()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f628`
