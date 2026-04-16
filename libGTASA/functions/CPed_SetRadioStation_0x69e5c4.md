# Function: `SetRadioStation`

> **Qualified Name:** `CPed::SetRadioStation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69e5c4` |
| **Signature** | `void SetRadioStation(CPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x69e5c4` .. `0x69e62f` |

## Function Metadata

**Comment:**

Ped.cpp:8736
DWARF DIE: d59ce7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetRadioStation(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69e5c4
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void SetRadioStation(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: CPed * | CPed
 * TYPE: char * | char
 * TYPE: uint | uint
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:8736
   DWARF DIE: d59ce7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetRadioStation(CPed * this) */

void __thiscall CPed::SetRadioStation(CPed *this)

{
  char *pcVar1;
  uint uVar2;
  CBaseModelInfo *pCVar3;
  
                    /* Unresolved local var: CPedModelInfo * pModelInfo@[???] */
                    /* Begin: inline bool IsPlayer(CPed * this) */
  if (((1 < (uint)this->m_nPedType) && (this->m_pMyVehicle != (CVehicle *)0x0)) &&
     (this->m_pMyVehicle->pDriver == this)) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    pCVar3 = CModelInfo::ms_modelInfoPtrs[(this->super_CPhysical).super_CEntity.m_nModelIndex];
    uVar2 = rand();
    pcVar1 = &pCVar3[1].field_0x21;
    if ((uVar2 & 1) != 0) {
      pcVar1 = pCVar3[1].m_modelName + 0x14;
    }
    (this->m_pMyVehicle->m_VehicleAudioEntity).m_VehicleAudioSetting.RadioStation = *pcVar1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69e5d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x69e5d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x69e5d8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x100000cd, 4)` | Unsigned integer less-than (<) |
| 3 | `0x69e5d8` | **CAST** | `(unique, 0x100000cd, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 4 | `0x69e5dc` | **CBRANCH** | `` | `(ram, 0x69e624, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5 | `0x69e5e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x69e5e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x69e5e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x69e5e4` | **CBRANCH** | `` | `(ram, 0x69e624, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x69e5e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x69e5e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x69e5ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 12 | `0x69e5f0` | **CBRANCH** | `` | `(ram, 0x69e624, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x69e5f8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 14 | `0x69e5f8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 15 | `0x69e5f8` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x69e5f8` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(unique, 0x10000035, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x69e5f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000065, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x69e600` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 19 | `0x69e600` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x69e600` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000015, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x69e604` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 22 | `0x69e608` | **PTRADD** | `(unique, 0x10000075, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x69e608` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000075, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x69e60c` | **PTRADD** | `(unique, 0x10000085, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x69e60c` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(unique, 0x10000085, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x69e60c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000008d, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x69e610` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 28 | `0x69e610` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 29 | `0x69e614` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x69e614` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000bd, 8), (unique, 0x100000c5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x69e614` | **COPY** | `(unique, 0x100000bd, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 32 | `0x69e614` | **COPY** | `(unique, 0x100000c5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 33 | `0x69e618` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 34 | `0x69e61c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x69e61c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x69e620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 37 | `0x69e620` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4048, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x69e620` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(unique, 0x10000055, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x69e620` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000009d, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x69e62c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 45 | 195 | 150 |
| pcVar1 | (unique, 0x3b500, 8) | ? | — | 91 | 128 | 37 |
| pcVar1 | (unique, 0x100000bd, 8) | ? | — | 128 | 209 | 81 |
| pcVar1 | (unique, 0x100000c5, 8) | ? | — | 128 | 210 | 82 |
| uVar2 | (register, 0x4000, 4) | ? | — | 64 | 79 | 15 |
| pCVar3 | (register, 0x40a0, 8) | ? | — | 62 | 202 | 140 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar1 | (unique, 0x3b500, 8) | 0x69e614 | LOAD@0x69e618 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 16

## Decompiler AST

Nodes: 90 | Edges: 89

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69e5c4 | — |
| block_1 | BlockNode | B1 | 0x69e5e0 | — |
| block_2 | BlockNode | B2 | 0x69e5e8 | — |
| block_3 | BlockNode | B3 | 0x69e5f4 | — |
| block_4 | BlockNode | B4 | 0x69e614 | — |
| block_5 | BlockNode | B5 | 0x69e614 | — |
| block_6 | BlockNode | B6 | 0x69e624 | — |
| stmt_0 | StmtNode | load | 0x69e5d4 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69e5d4 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69e5d8 | 2 |
| expr_5 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x100000cd, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x69e5d8 | 3 |
| expr_7 | ExprNode | (unique, 0x100000cd, 4) (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x69e5dc | 4 |
| expr_9 | ExprNode | None (ram, 0x69e624, 1), (register, 0x105, 1) | — | — |
| stmt_10 | StmtNode | load | 0x69e5e0 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x69e5e0 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x708, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x69e5e4 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x69e5e4 | 8 |
| expr_17 | ExprNode | None (ram, 0x69e624, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x69e5e8 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x69e5e8 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5a0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x69e5ec | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x69e5f0 | 12 |
| expr_25 | ExprNode | None (ram, 0x69e624, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | load | 0x69e5f8 | 13 |
| expr_27 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x69e5f8 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x69e5f8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x69e5f8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000065, 8) (unique, 0x10000035, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x69e5f8 | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000065, 8), (const, 0x32, 8) | — | — |
| stmt_36 | StmtNode | load | 0x69e600 | 18 |
| expr_37 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x69e600 | 19 |
| expr_39 | ExprNode | (unique, 0x10000015, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x69e600 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000015, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_42 | StmtNode | call | 0x69e604 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x69e608 | 22 |
| expr_45 | ExprNode | (unique, 0x10000075, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x69e608 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000075, 8), (const, 0x21, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x69e60c | 24 |
| expr_49 | ExprNode | (unique, 0x10000085, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x69e60c | 25 |
| expr_51 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x10000085, 8), (const, 0xc, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x69e60c | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000008d, 8), (const, 0x14, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x69e610 | 27 |
| expr_55 | ExprNode | (unique, 0x7e200, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x69e610 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x69e614 | 29 |
| expr_59 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x69e614 | 30 |
| expr_61 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000bd, 8), (unique, 0x100000c5, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x69e614 | 31 |
| expr_63 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x69e614 | 32 |
| expr_65 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | load | 0x69e618 | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_68 | StmtNode | load | 0x69e61c | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x69e61c | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x708, 8) | — | — |
| stmt_72 | StmtNode | store | 0x69e620 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x69e620 | 37 |
| expr_75 | ExprNode | (unique, 0x10000055, 8) (register, 0x4048, 8), (const, 0x198, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x69e620 | 38 |
| expr_77 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x10000055, 8), (const, 0x94, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x69e620 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000009d, 8), (const, 0x1a, 8) | — | — |
| stmt_80 | StmtNode | return | 0x69e62c | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69e5d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x69e5d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 2 | 0x69e5d8 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x100000cd, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x100000cd, 4) | inferred |
| 3 | 0x69e5d8 | (unique, 0x100000cd, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100000cd, 4) | (unique, 0x48f00, 4) | inferred |
| 4 | 0x69e5dc | if ((register, 0x105, 1)) goto (ram, 0x69e624, 1) |  | (ram, 0x69e624, 1), (register, 0x105, 1) | inferred |
| 5 | 0x69e5e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x69e5e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x708, 8) | inferred |
| 7 | 0x69e5e4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x69e5e4 | if ((unique, 0x31600, 1)) goto (ram, 0x69e624, 1) |  | (ram, 0x69e624, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x69e5e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x69e5e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a0, 8) | inferred |
| 11 | 0x69e5ec | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x69e5f0 | if ((register, 0x108, 1)) goto (ram, 0x69e624, 1) |  | (ram, 0x69e624, 1), (register, 0x108, 1) | inferred |
| 13 | 0x69e5f8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 14 | 0x69e5f8 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 15 | 0x69e5f8 | (unique, 0x10000035, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x69e5f8 | (unique, 0x10000065, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (unique, 0x10000035, 8), (const, 0x0, 8) | inferred |
| 17 | 0x69e5f8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000065, 8), (const, 0x32, 8) | inferred |
| 18 | 0x69e600 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 19 | 0x69e600 | (unique, 0x10000015, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000015, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 20 | 0x69e600 | (unique, 0xe300, 8) = ptradd((unique, 0x10000015, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000015, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 21 | 0x69e604 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 22 | 0x69e608 | (unique, 0x10000075, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000075, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 23 | 0x69e608 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x21, 8)) | (unique, 0x23700, 8) | (unique, 0x10000075, 8), (const, 0x21, 8) | inferred |
| 24 | 0x69e60c | (unique, 0x10000085, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000085, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 25 | 0x69e60c | (unique, 0x1000008d, 8) = ptrsub((unique, 0x10000085, 8), (const, 0xc, 8)) | (unique, 0x1000008d, 8) | (unique, 0x10000085, 8), (const, 0xc, 8) | inferred |
| 26 | 0x69e60c | (unique, 0x23700, 8) = ptradd((unique, 0x1000008d, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000008d, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 27 | 0x69e610 | (unique, 0x7e200, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x7e200, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 28 | 0x69e610 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 29 | 0x69e614 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 30 | 0x69e614 | (unique, 0x3b500, 8) = phi((unique, 0x100000bd, 8), (unique, 0x100000c5, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000bd, 8), (unique, 0x100000c5, 8) | inferred |
| 31 | 0x69e614 | (unique, 0x100000bd, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000bd, 8) | (unique, 0x23700, 8) | inferred |
| 32 | 0x69e614 | (unique, 0x100000c5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000c5, 8) | (unique, 0x23700, 8) | inferred |
| 33 | 0x69e618 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 34 | 0x69e61c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x69e61c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x708, 8) | inferred |
| 36 | 0x69e620 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 37 | 0x69e620 | (unique, 0x10000055, 8) = ptrsub((register, 0x4048, 8), (const, 0x198, 8)) | (unique, 0x10000055, 8) | (register, 0x4048, 8), (const, 0x198, 8) | inferred |
| 38 | 0x69e620 | (unique, 0x1000009d, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x94, 8)) | (unique, 0x1000009d, 8) | (unique, 0x10000055, 8), (const, 0x94, 8) | inferred |
| 39 | 0x69e620 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x1a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000009d, 8), (const, 0x1a, 8) | inferred |
| 40 | 0x69e62c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x69e5c4\n0x69e5dc"]
    BB1["Block 1\n0x69e5e0\n0x69e5e4"]
    BB2["Block 2\n0x69e5e8\n0x69e5f0"]
    BB3["Block 3\n0x69e5f4\n0x69e614"]
    BB4["Block 4\n0x69e614\n0x69e614"]
    BB5["Block 5\n0x69e614\n0x69e620"]
    BB6["Block 6\n0x69e624\n0x69e62c"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69e5c4 | 0x69e5dc | 0 | 2 |
| 1 | 0x69e5e0 | 0x69e5e4 | 1 | 2 |
| 2 | 0x69e5e8 | 0x69e5f0 | 1 | 2 |
| 3 | 0x69e5f4 | 0x69e614 | 1 | 2 |
| 4 | 0x69e614 | 0x69e614 | 1 | 1 |
| 5 | 0x69e614 | 0x69e620 | 2 | 1 |
| 6 | 0x69e624 | 0x69e62c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x69e5c4\n0x69e5df"]
    BB1["Block 1\n0x69e5e0\n0x69e5e7"]
    BB2["Block 2\n0x69e5e8\n0x69e5f3"]
    BB3["Block 3\n0x69e5f4\n0x69e623"]
    BB4["Block 4\n0x69e624\n0x69e62f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69e5c4 | 0x69e5df | 7 |
| 1 | 0x69e5e0 | 0x69e5e7 | 2 |
| 2 | 0x69e5e8 | 0x69e5f3 | 3 |
| 3 | 0x69e5f4 | 0x69e623 | 12 |
| 4 | 0x69e624 | 0x69e62f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetRadioStation["SetRadioStation"]
    SetRadioStation_caller["SetRadioStation"]
    SetRadioStation_caller --> SetRadioStation
    rand_callee["rand"]
    SetRadioStation -->|"call"| rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetRadioStation` | `CPed` | `0x32d6a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x69e604` | No | Yes | rand |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947c00` | — | — | DATA | No | Yes |
| `0x32d6ac` | CPed::SetRadioStation | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87cdf8` | — | — | INDIRECTION | No | Yes |
| `0x8e2d68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPed::SetRadioStation | CPed | WRITE | Yes | Yes |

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
