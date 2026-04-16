# Function: `CAEVehicleAudioEntity`

> **Qualified Name:** `CAEVehicleAudioEntity::CAEVehicleAudioEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5876f8` |
| **Signature** | `void CAEVehicleAudioEntity(CAEVehicleAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x5876f8` .. `0x587733` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:427
DWARF DIE: 91287f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CAEVehicleAudioEntity(CAEVehicleAudioEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5876f8
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void CAEVehicleAudioEntity(CAEVehicleAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 */

/* AEVehicleAudioEntity.cpp:427
   DWARF DIE: 91287f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CAEVehicleAudioEntity(CAEVehicleAudioEntity * this) */

void __thiscall CAEVehicleAudioEntity::CAEVehicleAudioEntity(CAEVehicleAudioEntity *this)

{
  (this->super_CAEAudioEntity).ScratchSound.m_pPhysicalEntity = (CEntity *)0x0;
                    /* Begin: inline void CAETwinLoopSoundEntity(CAETwinLoopSoundEntity * this) */
  (this->m_SkidSound).super_CAEAudioEntity.ScratchSound.m_pPhysicalEntity = (CEntity *)0x0;
  (this->m_SkidSound).m_bCurrentlyInUse = 0;
  (this->m_SkidSound).m_pSecondSoundPtr = (CAESound *)0x0;
  (this->m_SkidSound).m_pFirstSoundPtr = (CAESound *)0x0;
  this->m_bInitialised = '\0';
  (this->m_SkidSound).super_CAEAudioEntity._vptr_CAEAudioEntity =
       (_func_int **)&PTR_UpdateParameters_0092f840;
  (this->super_CAEAudioEntity)._vptr_CAEAudioEntity = (_func_int **)&PTR_UpdateParameters_0092f858;
  (this->super_CAEAudioEntity).m_pGameEntity = (CEntity *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5876f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1 | `0x5876f8` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5876f8` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x10000010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5876f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000090, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x587704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 5 | `0x587704` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x587704` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x587704` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x100000a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x587704` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x587714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 10 | `0x587714` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x587714` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000030, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x587718` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 13 | `0x587718` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x587718` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000040, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x587720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 16 | `0x587720` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x587720` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000050, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x587724` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x587724` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x587728` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8), (unique, 0x10000100, 8)` | Store value to memory address |
| 21 | `0x587728` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0x92f840, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x587728` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x587728` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x587728` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0x10000070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x587728` | **CAST** | `(unique, 0x10000100, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 26 | `0x58772c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d0, 8), (unique, 0x10000108, 8)` | Store value to memory address |
| 27 | `0x58772c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 28 | `0x58772c` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(const, 0x0, 8), (const, 0x92f858, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x58772c` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x58772c` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x58772c` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(unique, 0x10000078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x58772c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000080, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x58772c` | **CAST** | `(unique, 0x10000108, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 34 | `0x587730` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 55 | 69 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEVehicleAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 9

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5876f8 | — |
| stmt_0 | StmtNode | store | 0x5876f8 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5876f8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5876f8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000010, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5876f8 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000090, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | store | 0x587704 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x587704 | 5 |
| expr_11 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x228, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x587704 | 6 |
| expr_13 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000020, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x587704 | 7 |
| expr_15 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x100000a0, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x587704 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e8, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | store | 0x587714 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x587714 | 10 |
| expr_21 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x228, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x587714 | 11 |
| expr_23 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000030, 8), (const, 0xa0, 8) | — | — |
| stmt_24 | StmtNode | store | 0x587718 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x587718 | 13 |
| expr_27 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x228, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x587718 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000040, 8), (const, 0xc0, 8) | — | — |
| stmt_30 | StmtNode | store | 0x587720 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x587720 | 16 |
| expr_33 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x228, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x587720 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000050, 8), (const, 0xb8, 8) | — | — |
| stmt_36 | StmtNode | store | 0x587724 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x587724 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_40 | StmtNode | store | 0x587728 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c8, 8), (unique, 0x10000100, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x587728 | 21 |
| expr_43 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0x92f840, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x587728 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x228, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x587728 | 23 |
| expr_47 | ExprNode | (unique, 0x10000070, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x587728 | 24 |
| expr_49 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x10000070, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x587728 | 25 |
| expr_51 | ExprNode | (unique, 0x10000100, 8) (unique, 0x10000000, 8) | — | — |
| stmt_52 | StmtNode | store | 0x58772c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d0, 8), (unique, 0x10000108, 8) | — | — |
| stmt_54 | StmtNode | store | 0x58772c | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x58772c | 28 |
| expr_57 | ExprNode | (unique, 0x10000008, 8) (const, 0x0, 8), (const, 0x92f858, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x58772c | 29 |
| expr_59 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x58772c | 30 |
| expr_61 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x58772c | 31 |
| expr_63 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x58772c | 32 |
| expr_65 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000080, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x58772c | 33 |
| expr_67 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000008, 8) | — | — |
| stmt_68 | StmtNode | return | 0x587730 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5876f8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 1 | 0x5876f8 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5876f8 | (unique, 0x10000090, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x10, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000010, 8), (const, 0x10, 8) | inferred |
| 3 | 0x5876f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000090, 8), (const, 0x10, 8) | inferred |
| 4 | 0x587704 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 5 | 0x587704 | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x228, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x228, 8) | inferred |
| 6 | 0x587704 | (unique, 0x100000a0, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000020, 8), (const, 0x0, 8) | inferred |
| 7 | 0x587704 | (unique, 0x100000e8, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x10, 8)) | (unique, 0x100000e8, 8) | (unique, 0x100000a0, 8), (const, 0x10, 8) | inferred |
| 8 | 0x587704 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e8, 8), (const, 0x10, 8) | inferred |
| 9 | 0x587714 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 10 | 0x587714 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x228, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x228, 8) | inferred |
| 11 | 0x587714 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000030, 8), (const, 0xa0, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000030, 8), (const, 0xa0, 8) | inferred |
| 12 | 0x587718 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 13 | 0x587718 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x228, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x228, 8) | inferred |
| 14 | 0x587718 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000040, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000040, 8), (const, 0xc0, 8) | inferred |
| 15 | 0x587720 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 16 | 0x587720 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x228, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x228, 8) | inferred |
| 17 | 0x587720 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000050, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000050, 8), (const, 0xb8, 8) | inferred |
| 18 | 0x587724 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 19 | 0x587724 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 20 | 0x587728 | *((unique, 0x100000c8, 8)) = (unique, 0x10000100, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c8, 8), (unique, 0x10000100, 8) | exact |
| 21 | 0x587728 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0x92f840, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0x92f840, 8) | inferred |
| 22 | 0x587728 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x228, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x228, 8) | inferred |
| 23 | 0x587728 | (unique, 0x10000070, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 24 | 0x587728 | (unique, 0x100000c8, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (unique, 0x10000070, 8), (const, 0x0, 8) | inferred |
| 25 | 0x587728 | (unique, 0x10000100, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x10000100, 8) | (unique, 0x10000000, 8) | inferred |
| 26 | 0x58772c | *((unique, 0x100000d0, 8)) = (unique, 0x10000108, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d0, 8), (unique, 0x10000108, 8) | exact |
| 27 | 0x58772c | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 28 | 0x58772c | (unique, 0x10000008, 8) = ptrsub((const, 0x0, 8), (const, 0x92f858, 8)) | (unique, 0x10000008, 8) | (const, 0x0, 8), (const, 0x92f858, 8) | inferred |
| 29 | 0x58772c | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x58772c | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x58772c | (unique, 0x100000d0, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (unique, 0x10000078, 8), (const, 0x0, 8) | inferred |
| 32 | 0x58772c | (unique, 0x74100, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000080, 8), (const, 0x8, 8) | inferred |
| 33 | 0x58772c | (unique, 0x10000108, 8) = cast((unique, 0x10000008, 8)) | (unique, 0x10000108, 8) | (unique, 0x10000008, 8) | inferred |
| 34 | 0x587730 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5876f8\n0x587730"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5876f8 | 0x587730 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5876f8\n0x587733"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5876f8 | 0x587733 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEVehicleAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000c8, 8) |
| global_write | addr: (unique, 0x100000d0, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CAEVehicleAudioEntity["CAEVehicleAudioEntity"]
    CAEVehicleAudioEntity_caller["CAEVehicleAudioEntity"]
    CAEVehicleAudioEntity_caller --> CAEVehicleAudioEntity
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CAEVehicleAudioEntity` | `CAEVehicleAudioEntity` | `0x321440` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941ad0` | — | — | DATA | No | Yes |
| `0x32144c` | CAEVehicleAudioEntity::CAEVehicleAudioEntity | CAEVehicleAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x877020` | — | — | INDIRECTION | No | Yes |
| `0x8c9cb0` | — | — | DATA | No | Yes |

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
