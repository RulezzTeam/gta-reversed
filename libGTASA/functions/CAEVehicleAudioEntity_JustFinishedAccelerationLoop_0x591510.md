# Function: `JustFinishedAccelerationLoop`

> **Qualified Name:** `CAEVehicleAudioEntity::JustFinishedAccelerationLoop`

| Property | Value |
| -------- | ----- |
| **Address** | `0x591510` |
| **Signature** | `Bool8 JustFinishedAccelerationLoop(CAEVehicleAudioEntity * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x591510` .. `0x591597` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:4758
DWARF DIE: 91a294
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Bool8 JustFinishedAccelerationLoop(CAEVehicleAudioEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x591510
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: Bool8 JustFinishedAccelerationLoop(CAEVehicleAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAESound * | CAESound
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 */

/* AEVehicleAudioEntity.cpp:4758
   DWARF DIE: 91a294
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Bool8 JustFinishedAccelerationLoop(CAEVehicleAudioEntity * this) */

Bool8 __thiscall CAEVehicleAudioEntity::JustFinishedAccelerationLoop(CAEVehicleAudioEntity *this)

{
  CAESound *pCVar1;
  
  if (this->m_FramesAgoACLooped < 10) {
    this->m_FramesAgoACLooped = this->m_FramesAgoACLooped + 1;
    return '\0';
  }
  if (this->m_ACPlayPositionThisFrame < 0) {
    return '\0';
  }
  if (this->m_ACPlayPositionLastFrame < 0) {
    return '\0';
  }
  pCVar1 = this->m_EngineSounds[4].SoundPtr;
  if (pCVar1 != (CAESound *)0x0) {
    if (pCVar1->m_nLength + -0x78 < (int)this->m_ACPlayPositionThisFrame) {
      this->m_FramesAgoACLooped = 0;
      return '\x01';
    }
    return '\0';
  }
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x591510` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x591510` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x591518` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4bb00, 2), (const, 0xa, 2)` | Signed integer less-than (<) |
| 3 | `0x591518` | **CBRANCH** | `` | `(ram, 0x591530, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 4 | `0x591520` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Integer addition |
| 5 | `0x591524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 6 | `0x591524` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x59152c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 8 | `0x59152c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 9 | `0x591530` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 10 | `0x591530` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x591534` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 12 | `0x591534` | **CBRANCH** | `` | `(ram, 0x591568, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x591534` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 14 | `0x591538` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 15 | `0x591538` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1be, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x59153c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bb00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 17 | `0x59153c` | **CBRANCH** | `` | `(ram, 0x591574, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x591540` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x591540` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x591540` | **PTRADD** | `(unique, 0x1000005b, 8)` | `(unique, 0x1000003b, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x591540` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x591544` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x591544` | **CBRANCH** | `` | `(ram, 0x591580, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x591548` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 25 | `0x591548` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x59154c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0xffffff88, 4)` | Integer addition |
| 27 | `0x59154c` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 28 | `0x591554` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x78c00, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 29 | `0x591554` | **CBRANCH** | `` | `(ram, 0x59158c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 30 | `0x59155c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 31 | `0x59155c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x591564` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 33 | `0x591564` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 34 | `0x591570` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 35 | `0x591570` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 36 | `0x59157c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 37 | `0x59157c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 38 | `0x591588` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 39 | `0x591588` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 40 | `0x591594` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 41 | `0x591594` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4048, 8) | ? | — | 49 | 152 | 103 |
| this | (register, 0x4000, 8) | ? | — | 146 | 153 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEVehicleAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 9

## Decompiler AST

Nodes: 96 | Edges: 95

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x591510 | — |
| block_1 | BlockNode | B1 | 0x591530 | — |
| block_2 | BlockNode | B2 | 0x591568 | — |
| block_3 | BlockNode | B3 | 0x591538 | — |
| block_4 | BlockNode | B4 | 0x591574 | — |
| block_5 | BlockNode | B5 | 0x591540 | — |
| block_6 | BlockNode | B6 | 0x591580 | — |
| block_7 | BlockNode | B7 | 0x591548 | — |
| block_8 | BlockNode | B8 | 0x59158c | — |
| block_9 | BlockNode | B9 | 0x591558 | — |
| block_10 | BlockNode | B10 | 0x59151c | — |
| stmt_0 | StmtNode | load | 0x591510 | 0 |
| expr_1 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x591510 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1c0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x591518 | 2 |
| expr_5 | ExprNode | (unique, 0x2800, 1) (unique, 0x4bb00, 2), (const, 0xa, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x591518 | 3 |
| expr_7 | ExprNode | None (ram, 0x591530, 1), (unique, 0x2800, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x591520 | 4 |
| expr_9 | ExprNode | (unique, 0x74a00, 2) (unique, 0x4bb00, 2), (const, 0x1, 2) | — | — |
| stmt_10 | StmtNode | store | 0x591524 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x591524 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1c0, 8) | — | — |
| stmt_14 | StmtNode | return | 0x59152c | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x59152c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | load | 0x591530 | 9 |
| expr_19 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x591530 | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1bc, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x591534 | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x591534 | 12 |
| expr_25 | ExprNode | None (ram, 0x591568, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x591534 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_28 | StmtNode | load | 0x591538 | 14 |
| expr_29 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x591538 | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1be, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x59153c | 16 |
| expr_33 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bb00, 2), (const, 0x0, 2) | — | — |
| stmt_34 | StmtNode | branch | 0x59153c | 17 |
| expr_35 | ExprNode | None (ram, 0x591574, 1), (unique, 0x30c00, 1) | — | — |
| stmt_36 | StmtNode | load | 0x591540 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x591540 | 19 |
| expr_39 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x591540 | 20 |
| expr_41 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x1000003b, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_42 | StmtNode | assignment | 0x591540 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005b, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x591544 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x591544 | 23 |
| expr_47 | ExprNode | None (ram, 0x591580, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | load | 0x591548 | 24 |
| expr_49 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x591548 | 25 |
| expr_51 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x7c, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x59154c | 26 |
| expr_53 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0xffffff88, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x59154c | 27 |
| expr_55 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x591554 | 28 |
| expr_57 | ExprNode | (unique, 0x2200, 1) (unique, 0x78c00, 4), (register, 0x4040, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x591554 | 29 |
| expr_59 | ExprNode | None (ram, 0x59158c, 1), (unique, 0x2200, 1) | — | — |
| stmt_60 | StmtNode | store | 0x59155c | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x59155c | 31 |
| expr_63 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1c0, 8) | — | — |
| stmt_64 | StmtNode | return | 0x591564 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x591564 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_68 | StmtNode | return | 0x591570 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x591570 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | return | 0x59157c | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x59157c | 37 |
| expr_75 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | return | 0x591588 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x591588 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | return | 0x591594 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x591594 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x591510 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x591510 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c0, 8) | inferred |
| 2 | 0x591518 | (unique, 0x2800, 1) = int_sless((unique, 0x4bb00, 2), (const, 0xa, 2)) | (unique, 0x2800, 1) | (unique, 0x4bb00, 2), (const, 0xa, 2) | inferred |
| 3 | 0x591518 | if ((unique, 0x2800, 1)) goto (ram, 0x591530, 1) |  | (ram, 0x591530, 1), (unique, 0x2800, 1) | inferred |
| 4 | 0x591520 | (unique, 0x74a00, 2) = (unique, 0x4bb00, 2) + (const, 0x1, 2) | (unique, 0x74a00, 2) | (unique, 0x4bb00, 2), (const, 0x1, 2) | exact |
| 5 | 0x591524 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 6 | 0x591524 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c0, 8) | inferred |
| 7 | 0x59152c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 8 | 0x59152c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 9 | 0x591530 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 10 | 0x591530 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1bc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1bc, 8) | inferred |
| 11 | 0x591534 | (unique, 0x30c00, 1) = int_sless((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 12 | 0x591534 | if ((unique, 0x30c00, 1)) goto (ram, 0x591568, 1) |  | (ram, 0x591568, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x591534 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 14 | 0x591538 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 15 | 0x591538 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1be, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1be, 8) | inferred |
| 16 | 0x59153c | (unique, 0x30c00, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bb00, 2), (const, 0x0, 2) | inferred |
| 17 | 0x59153c | if ((unique, 0x30c00, 1)) goto (ram, 0x591574, 1) |  | (ram, 0x591574, 1), (unique, 0x30c00, 1) | inferred |
| 18 | 0x591540 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x591540 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 20 | 0x591540 | (unique, 0x1000005b, 8) = ptradd((unique, 0x1000003b, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x1000005b, 8) | (unique, 0x1000003b, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 21 | 0x591540 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005b, 8), (const, 0x8, 8) | inferred |
| 22 | 0x591544 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 23 | 0x591544 | if ((unique, 0x31600, 1)) goto (ram, 0x591580, 1) |  | (ram, 0x591580, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x591548 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 25 | 0x591548 | (unique, 0xbe00, 8) = ptrsub((register, 0x4048, 8), (const, 0x7c, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x7c, 8) | inferred |
| 26 | 0x59154c | (unique, 0x78c00, 4) = (register, 0x4048, 4) + (const, 0xffffff88, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0xffffff88, 4) | exact |
| 27 | 0x59154c | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 28 | 0x591554 | (unique, 0x2200, 1) = int_sless((unique, 0x78c00, 4), (register, 0x4040, 4)) | (unique, 0x2200, 1) | (unique, 0x78c00, 4), (register, 0x4040, 4) | inferred |
| 29 | 0x591554 | if ((unique, 0x2200, 1)) goto (ram, 0x59158c, 1) |  | (ram, 0x59158c, 1), (unique, 0x2200, 1) | inferred |
| 30 | 0x59155c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 31 | 0x59155c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c0, 8) | inferred |
| 32 | 0x591564 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 33 | 0x591564 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 34 | 0x591570 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 35 | 0x591570 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 36 | 0x59157c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 37 | 0x59157c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 38 | 0x591588 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 39 | 0x591588 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 40 | 0x591594 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 41 | 0x591594 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x591510\n0x591518"]
    BB1["Block 1\n0x591530\n0x591534"]
    BB2["Block 2\n0x591568\n0x591570"]
    BB3["Block 3\n0x591538\n0x59153c"]
    BB4["Block 4\n0x591574\n0x59157c"]
    BB5["Block 5\n0x591540\n0x591544"]
    BB6["Block 6\n0x591580\n0x591588"]
    BB7["Block 7\n0x591548\n0x591554"]
    BB8["Block 8\n0x59158c\n0x591594"]
    BB9["Block 9\n0x591558\n0x591564"]
    BB10["Block 10\n0x59151c\n0x59152c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x591510 | 0x591518 | 0 | 2 |
| 1 | 0x591530 | 0x591534 | 1 | 2 |
| 2 | 0x591568 | 0x591570 | 1 | 0 |
| 3 | 0x591538 | 0x59153c | 1 | 2 |
| 4 | 0x591574 | 0x59157c | 1 | 0 |
| 5 | 0x591540 | 0x591544 | 1 | 2 |
| 6 | 0x591580 | 0x591588 | 1 | 0 |
| 7 | 0x591548 | 0x591554 | 1 | 2 |
| 8 | 0x59158c | 0x591594 | 1 | 0 |
| 9 | 0x591558 | 0x591564 | 1 | 0 |
| 10 | 0x59151c | 0x59152c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x591510\n0x59151b"]
    BB1["Block 1\n0x59151c\n0x59152f"]
    BB2["Block 2\n0x591530\n0x591537"]
    BB3["Block 3\n0x591538\n0x59153f"]
    BB4["Block 4\n0x591540\n0x591547"]
    BB5["Block 5\n0x591548\n0x591557"]
    BB6["Block 6\n0x591558\n0x591567"]
    BB7["Block 7\n0x591568\n0x591573"]
    BB8["Block 8\n0x591574\n0x59157f"]
    BB9["Block 9\n0x591580\n0x59158b"]
    BB10["Block 10\n0x59158c\n0x591597"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x591510 | 0x59151b | 3 |
| 1 | 0x59151c | 0x59152f | 5 |
| 2 | 0x591530 | 0x591537 | 2 |
| 3 | 0x591538 | 0x59153f | 2 |
| 4 | 0x591540 | 0x591547 | 2 |
| 5 | 0x591548 | 0x591557 | 4 |
| 6 | 0x591558 | 0x591567 | 4 |
| 7 | 0x591568 | 0x591573 | 3 |
| 8 | 0x591574 | 0x59157f | 3 |
| 9 | 0x591580 | 0x59158b | 3 |
| 10 | 0x59158c | 0x591597 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEVehicleAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877220` | — | — | INDIRECTION | No | Yes |
| `0x8ca580` | — | — | DATA | No | Yes |

## Class Context: `CAEVehicleAudioEntity`

```mermaid
classDiagram
    class CAEVehicleAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Initialise()
        StaticGetPlayerVehicleAudioSettingsForRadio()
        PlayerAboutToExitVehicleAsDriver()
        Terminate()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f848`
