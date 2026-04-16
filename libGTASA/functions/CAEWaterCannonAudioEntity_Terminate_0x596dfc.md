# Function: `Terminate`

> **Qualified Name:** `CAEWaterCannonAudioEntity::Terminate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x596dfc` |
| **Signature** | `void Terminate(CAEWaterCannonAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEWaterCannonAudioEntity` |
| **Class** | `CAEWaterCannonAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x596dfc` .. `0x596e4f` |

## Function Metadata

**Comment:**

AEWaterCannonAudioEntity.cpp:57
DWARF DIE: 9233ea
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Terminate(CAEWaterCannonAudioEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x596dfc
 * Qualified namespace: CAEWaterCannonAudioEntity
 * Class / struct (namespace): CAEWaterCannonAudioEntity
 * Signature: void Terminate(CAEWaterCannonAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StopSound @ 0x31df80 | CAESound
 * TYPE: CAESound * | CAESound
 * TYPE: CAEWaterCannonAudioEntity * | CAEWaterCannonAudioEntity
 */

/* AEWaterCannonAudioEntity.cpp:57
   DWARF DIE: 9233ea
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Terminate(CAEWaterCannonAudioEntity * this) */

void __thiscall CAEWaterCannonAudioEntity::Terminate(CAEWaterCannonAudioEntity *this)

{
  CAESound *pCVar1;
  
                    /* Unresolved local var: Int16 i@[???] */
  pCVar1 = this->m_WaterCannonSounds[0].SoundPtr;
                    /* Begin: inline void UpdateGenericWaterCannonSound(CAEWaterCannonAudioEntity *
                       this, Bool8 bPlaying, Int16 SoundType, Int16 SlotID, Int16 SoundID, float
                       fFrequency, float fVolume, CVector vPosition, float fRollOff) */
  if (pCVar1 != (CAESound *)0x0) {
    CAESound::StopSound(pCVar1);
  }
  pCVar1 = this->m_WaterCannonSounds[1].SoundPtr;
  if (pCVar1 != (CAESound *)0x0) {
    CAESound::StopSound(pCVar1);
  }
  pCVar1 = this->m_WaterCannonSounds[2].SoundPtr;
  if (pCVar1 != (CAESound *)0x0) {
    CAESound::StopSound(pCVar1);
  }
  pCVar1 = this->m_WaterCannonSounds[3].SoundPtr;
  if (pCVar1 != (CAESound *)0x0) {
    CAESound::StopSound(pCVar1);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x596e0c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000030, 8)` | Load value from memory address |
| 1 | `0x596e0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x596e0c` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x596e10` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x596e10` | **CBRANCH** | `` | `(ram, 0x596e18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x596e14` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x596e18` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000048, 8)` | Load value from memory address |
| 7 | `0x596e18` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x596e18` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x596e18` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000038, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x596e1c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x596e1c` | **CBRANCH** | `` | `(ram, 0x596e24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x596e20` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 13 | `0x596e24` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000060, 8)` | Load value from memory address |
| 14 | `0x596e24` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x596e24` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x596e24` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000050, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x596e28` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x596e28` | **CBRANCH** | `` | `(ram, 0x596e30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x596e2c` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x596e30` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000078, 8)` | Load value from memory address |
| 21 | `0x596e30` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x596e30` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x596e30` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000068, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x596e34` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x596e34` | **CBRANCH** | `` | `(ram, 0x596e44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x596e40` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 27 | `0x596e40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 28 | `0x596e4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 18 | 22 | 4 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 24 | 28 | 4 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 30 | 34 | 4 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 36 | 48 | 12 |
| this | (register, 0x4000, 8) | ? | — | 139 | 147 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEWaterCannonAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 16

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x596dfc | — |
| block_1 | BlockNode | B1 | 0x596e14 | — |
| block_2 | BlockNode | B2 | 0x596e18 | — |
| block_3 | BlockNode | B3 | 0x596e20 | — |
| block_4 | BlockNode | B4 | 0x596e24 | — |
| block_5 | BlockNode | B5 | 0x596e2c | — |
| block_6 | BlockNode | B6 | 0x596e30 | — |
| block_7 | BlockNode | B7 | 0x596e44 | — |
| block_8 | BlockNode | B8 | 0x596e38 | — |
| stmt_0 | StmtNode | load | 0x596e0c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000030, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x596e0c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x596e0c | 2 |
| expr_5 | ExprNode | (unique, 0x10000030, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x596e10 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x596e10 | 4 |
| expr_9 | ExprNode | None (ram, 0x596e18, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | call | 0x596e14 | 5 |
| expr_11 | ExprNode | None (ram, 0x31df80, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | load | 0x596e18 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000048, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x596e18 | 7 |
| expr_15 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x596e18 | 8 |
| expr_17 | ExprNode | (unique, 0x10000048, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x596e18 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000038, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x596e1c | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x596e1c | 11 |
| expr_23 | ExprNode | None (ram, 0x596e24, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | call | 0x596e20 | 12 |
| expr_25 | ExprNode | None (ram, 0x31df80, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | load | 0x596e24 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000060, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x596e24 | 14 |
| expr_29 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x596e24 | 15 |
| expr_31 | ExprNode | (unique, 0x10000060, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x596e24 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000050, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x596e28 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x596e28 | 18 |
| expr_37 | ExprNode | None (ram, 0x596e30, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | call | 0x596e2c | 19 |
| expr_39 | ExprNode | None (ram, 0x31df80, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | load | 0x596e30 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000078, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x596e30 | 21 |
| expr_43 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x596e30 | 22 |
| expr_45 | ExprNode | (unique, 0x10000078, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x596e30 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000068, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x596e34 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x596e34 | 25 |
| expr_51 | ExprNode | None (ram, 0x596e44, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | call | 0x596e40 | 26 |
| expr_53 | ExprNode | None (ram, 0x31df80, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | return | 0x596e40 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | return | 0x596e4c | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x596e0c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000030, 8) | exact |
| 1 | 0x596e0c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 2 | 0x596e0c | (unique, 0x10000030, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 3 | 0x596e10 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x596e10 | if ((unique, 0x31600, 1)) goto (ram, 0x596e18, 1) |  | (ram, 0x596e18, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x596e14 | (ram, 0x31df80, 8)((register, 0x4000, 8)) |  | (ram, 0x31df80, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x596e18 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000048, 8) | exact |
| 7 | 0x596e18 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 8 | 0x596e18 | (unique, 0x10000048, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 9 | 0x596e18 | (unique, 0xc200, 8) = ptradd((unique, 0x10000038, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000038, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 10 | 0x596e1c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x596e1c | if ((unique, 0x31600, 1)) goto (ram, 0x596e24, 1) |  | (ram, 0x596e24, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x596e20 | (ram, 0x31df80, 8)((register, 0x4000, 8)) |  | (ram, 0x31df80, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x596e24 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000060, 8) | exact |
| 14 | 0x596e24 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 15 | 0x596e24 | (unique, 0x10000060, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 16 | 0x596e24 | (unique, 0xc200, 8) = ptradd((unique, 0x10000050, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000050, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 17 | 0x596e28 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x596e28 | if ((unique, 0x31600, 1)) goto (ram, 0x596e30, 1) |  | (ram, 0x596e30, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x596e2c | (ram, 0x31df80, 8)((register, 0x4000, 8)) |  | (ram, 0x31df80, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x596e30 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000078, 8) | exact |
| 21 | 0x596e30 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 22 | 0x596e30 | (unique, 0x10000078, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 23 | 0x596e30 | (unique, 0xc200, 8) = ptradd((unique, 0x10000068, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000068, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 24 | 0x596e34 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x596e34 | if ((unique, 0x31600, 1)) goto (ram, 0x596e44, 1) |  | (ram, 0x596e44, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x596e40 | (ram, 0x31df80, 8)((register, 0x4000, 8)) |  | (ram, 0x31df80, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x596e40 | return  |  | (const, 0x0, 8) | inferred |
| 28 | 0x596e4c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x596dfc\n0x596e10"]
    BB1["Block 1\n0x596e14\n0x596e14"]
    BB2["Block 2\n0x596e18\n0x596e1c"]
    BB3["Block 3\n0x596e20\n0x596e20"]
    BB4["Block 4\n0x596e24\n0x596e28"]
    BB5["Block 5\n0x596e2c\n0x596e2c"]
    BB6["Block 6\n0x596e30\n0x596e34"]
    BB7["Block 7\n0x596e44\n0x596e4c"]
    BB8["Block 8\n0x596e38\n0x596e40"]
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
| 0 | 0x596dfc | 0x596e10 | 0 | 2 |
| 1 | 0x596e14 | 0x596e14 | 1 | 1 |
| 2 | 0x596e18 | 0x596e1c | 2 | 2 |
| 3 | 0x596e20 | 0x596e20 | 1 | 1 |
| 4 | 0x596e24 | 0x596e28 | 2 | 2 |
| 5 | 0x596e2c | 0x596e2c | 1 | 1 |
| 6 | 0x596e30 | 0x596e34 | 2 | 2 |
| 7 | 0x596e44 | 0x596e4c | 1 | 0 |
| 8 | 0x596e38 | 0x596e40 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x596dfc\n0x596e13"]
    BB1["Block 1\n0x596e14\n0x596e17"]
    BB2["Block 2\n0x596e18\n0x596e1f"]
    BB3["Block 3\n0x596e20\n0x596e23"]
    BB4["Block 4\n0x596e24\n0x596e2b"]
    BB5["Block 5\n0x596e2c\n0x596e2f"]
    BB6["Block 6\n0x596e30\n0x596e37"]
    BB7["Block 7\n0x596e38\n0x596e43"]
    BB8["Block 8\n0x596e44\n0x596e4f"]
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
| 0 | 0x596dfc | 0x596e13 | 6 |
| 1 | 0x596e14 | 0x596e17 | 1 |
| 2 | 0x596e18 | 0x596e1f | 2 |
| 3 | 0x596e20 | 0x596e23 | 1 |
| 4 | 0x596e24 | 0x596e2b | 2 |
| 5 | 0x596e2c | 0x596e2f | 1 |
| 6 | 0x596e30 | 0x596e37 | 2 |
| 7 | 0x596e38 | 0x596e43 | 3 |
| 8 | 0x596e44 | 0x596e4f | 3 |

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
| parameter | this | CAEWaterCannonAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31df80, 8) |
| call_arg | callee: (ram, 0x31df80, 8) |
| call_arg | callee: (ram, 0x31df80, 8) |
| call_arg | callee: (ram, 0x31df80, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Terminate["Terminate"]
    Terminate_caller["Terminate"]
    Terminate_caller --> Terminate
    StopSound_callee["StopSound"]
    Terminate -->|"call"| StopSound_callee
    StopSound_callee["StopSound"]
    Terminate -->|"call"| StopSound_callee
    StopSound_callee["StopSound"]
    Terminate -->|"call"| StopSound_callee
    StopSound_callee["StopSound"]
    Terminate -->|"call"| StopSound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Terminate` | `CAEWaterCannonAudioEntity` | `0x32e670` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StopSound` | `CAESound` | `0x31df80` | `0x596e14` | No | Yes | StopSound |
| `StopSound` | `CAESound` | `0x31df80` | `0x596e20` | No | Yes | StopSound |
| `StopSound` | `CAESound` | `0x31df80` | `0x596e2c` | No | Yes | StopSound |
| `StopSound` | `CAESound` | `0x31df80` | `0x596e40` | No | Yes | StopSound |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9483e8` | — | — | DATA | No | Yes |
| `0x32e67c` | CAEWaterCannonAudioEntity::Terminate | CAEWaterCannonAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x8773a8` | — | — | INDIRECTION | No | Yes |
| `0x8cace8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEWaterCannonAudioEntity::Terminate | CAEWaterCannonAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAEWaterCannonAudioEntity`

```mermaid
classDiagram
    class CAEWaterCannonAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Initialise()
        ClearSplashInfo()
        SetSplashInfo()
        Terminate()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f860`
