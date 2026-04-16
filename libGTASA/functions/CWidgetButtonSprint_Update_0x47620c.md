# Function: `Update`

> **Qualified Name:** `CWidgetButtonSprint::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47620c` |
| **Signature** | `void Update(CWidgetButtonSprint * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonSprint` |
| **Class** | `CWidgetButtonSprint` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x47620c` .. `0x476287` |

## Function Metadata

**Comment:**

WidgetButtonSprint.cpp:20
DWARF DIE: 359a2f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CWidgetButtonSprint * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47620c
 * Qualified namespace: CWidgetButtonSprint
 * Class / struct (namespace): CWidgetButtonSprint
 * Signature: void Update(CWidgetButtonSprint * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x3226b0 | CWidgetButton
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetFatAndMuscleModifier @ 0x31a890 | CStats
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: float | float
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CWidgetButtonSprint * | CWidgetButtonSprint
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WidgetButtonSprint.cpp:20
   DWARF DIE: 359a2f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CWidgetButtonSprint * this) */

void __thiscall CWidgetButtonSprint::Update(CWidgetButtonSprint *this)

{
  CPlayerPed *pCVar1;
  float fVar2;
  
  CWidgetButton::Update(&this->super_CWidgetButton);
  pCVar1 = FindPlayerPed(-1);
  if (pCVar1 != (CPlayerPed *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: float fMinSprintEnergy@[???]
                       Unresolved local var: float fMaxSprintEnergy@[???] */
    fVar2 = CStats::GetFatAndMuscleModifier(STAT_MODIFIER_SPRINT_ENERGY);
    pCVar1 = FindPlayerPed(-1);
                    /* Begin: inline CPlayerPedData * GetPlayerData(CPed * this) */
    fVar2 = (float)NEON_fminnm(1.0 - (((pCVar1->super_CPed).m_pPlayerData)->m_fSprintEnergy + 150.0)
                                     / (fVar2 + 150.0),0x3f800000);
                    /* Begin: inline float Max(float v1, float v2) */
    if (fVar2 <= 0.0) {
      fVar2 = 0.0;
    }
    (this->super_CWidgetButton).m_fFillLevel = fVar2;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x476220` | **CALL** | `` | `(ram, 0x3226b0, 8), (unique, 0x10000066, 8)` | Direct function call |
| 1 | `0x476220` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x476228` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3 | `0x47622c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x47622c` | **CBRANCH** | `` | `(ram, 0x476278, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x476234` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31a890, 8), (const, 0x7, 4)` | Direct function call |
| 6 | `0x476240` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 7 | `0x476244` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x476244` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x476244` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002e, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x476254` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x476254` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x476258` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (const, 0x43160000, 4)` | Floating-point addition |
| 13 | `0x47625c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x43160000, 4)` | Floating-point addition |
| 14 | `0x476260` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point division |
| 15 | `0x476264` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 16 | `0x476268` | **CALLOTHER** | `(unique, 0x1000006e, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 17 | `0x476268` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| 18 | `0x476270` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 19 | `0x476270` | **CBRANCH** | `` | `(ram, 0x476274, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x476270` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x476274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 22 | `0x476274` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x476274` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x476274` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000046, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x476284` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| FLOAT_SUB | Floating-point subtraction |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | ? | — | 29 | 56 | 27 |
| fVar2 | (register, 0x5000, 4) | ? | — | 96 | 174 | 78 |
| fVar2 | (register, 0x5000, 4) | ? | — | 88 | 325 | 237 |
| fVar2 | (register, 0x5000, 4) | ? | — | 90 | 174 | 84 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 22 | 23 | 1 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 35 | 317 | 282 |
| this | (register, 0x4000, 8) | ? | — | 320 | 324 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetButtonSprint * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | 0x476274 | STORE@0x476274 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 15

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47620c | — |
| block_1 | BlockNode | B1 | 0x476230 | — |
| block_2 | BlockNode | B2 | 0x476270 | — |
| block_3 | BlockNode | B3 | 0x476274 | — |
| block_4 | BlockNode | B4 | 0x476278 | — |
| stmt_0 | StmtNode | call | 0x476220 | 0 |
| expr_1 | ExprNode | None (ram, 0x3226b0, 8), (unique, 0x10000066, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x476220 | 1 |
| expr_3 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x476228 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x47622c | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x47622c | 4 |
| expr_9 | ExprNode | None (ram, 0x476278, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | call | 0x476234 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (ram, 0x31a890, 8), (const, 0x7, 4) | — | — |
| stmt_12 | StmtNode | call | 0x476240 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_14 | StmtNode | load | 0x476244 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x476244 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x476244 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002e, 8), (const, 0x540, 8) | — | — |
| stmt_20 | StmtNode | load | 0x476254 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x476254 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x476258 | 12 |
| expr_25 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (const, 0x43160000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x47625c | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x43160000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x476260 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x476264 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | call | 0x476268 | 16 |
| expr_33 | ExprNode | (unique, 0x1000006e, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_34 | StmtNode | assignment | 0x476268 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (unique, 0x1000006e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x476270 | 18 |
| expr_37 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x476270 | 19 |
| expr_39 | ExprNode | None (ram, 0x476274, 1), (unique, 0x177b00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x476270 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | store | 0x476274 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x476274 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x476274 | 23 |
| expr_47 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x476274 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000046, 8), (const, 0xb8, 8) | — | — |
| stmt_50 | StmtNode | return | 0x476284 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x476220 | (ram, 0x3226b0, 8)((unique, 0x10000066, 8)) |  | (ram, 0x3226b0, 8), (unique, 0x10000066, 8) | inferred |
| 1 | 0x476220 | (unique, 0x10000066, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000066, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x476228 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 3 | 0x47622c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x47622c | if ((unique, 0x31600, 1)) goto (ram, 0x476278, 1) |  | (ram, 0x476278, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x476234 | (register, 0x5000, 4) = (ram, 0x31a890, 8)((const, 0x7, 4)) | (register, 0x5000, 4) | (ram, 0x31a890, 8), (const, 0x7, 4) | inferred |
| 6 | 0x476240 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 7 | 0x476244 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x476244 | (unique, 0x1000002e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x476244 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002e, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002e, 8), (const, 0x540, 8) | inferred |
| 10 | 0x476254 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x476254 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 12 | 0x476258 | (register, 0x5060, 4) = float_add((register, 0x5000, 4), (const, 0x43160000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (const, 0x43160000, 4) | inferred |
| 13 | 0x47625c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (const, 0x43160000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x43160000, 4) | inferred |
| 14 | 0x476260 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 15 | 0x476264 | (register, 0x5000, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 16 | 0x476268 | (unique, 0x1000006e, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x1000006e, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 17 | 0x476268 | (register, 0x5000, 4) = cast((unique, 0x1000006e, 4)) | (register, 0x5000, 4) | (unique, 0x1000006e, 4) | inferred |
| 18 | 0x476270 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 19 | 0x476270 | if ((unique, 0x177b00, 1)) goto (ram, 0x476274, 1) |  | (ram, 0x476274, 1), (unique, 0x177b00, 1) | inferred |
| 20 | 0x476270 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x476274 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 22 | 0x476274 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 23 | 0x476274 | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x476274 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000046, 8), (const, 0xb8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000046, 8), (const, 0xb8, 8) | inferred |
| 25 | 0x476284 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x47620c\n0x47622c"]
    BB1["Block 1\n0x476230\n0x476270"]
    BB2["Block 2\n0x476270\n0x476270"]
    BB3["Block 3\n0x476274\n0x476274"]
    BB4["Block 4\n0x476278\n0x476284"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47620c | 0x47622c | 0 | 2 |
| 1 | 0x476230 | 0x476270 | 1 | 2 |
| 2 | 0x476270 | 0x476270 | 1 | 1 |
| 3 | 0x476274 | 0x476274 | 2 | 1 |
| 4 | 0x476278 | 0x476284 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x47620c\n0x47622f"]
    BB1["Block 1\n0x476230\n0x476277"]
    BB2["Block 2\n0x476278\n0x476287"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47620c | 0x47622f | 9 |
| 1 | 0x476230 | 0x476277 | 18 |
| 2 | 0x476278 | 0x476287 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonSprint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3226b0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31a890, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Update -->|"call"| FindPlayerPed_callee
    GetFatAndMuscleModifier_callee["GetFatAndMuscleModifier"]
    Update -->|"call"| GetFatAndMuscleModifier_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Update -->|"call"| FindPlayerPed_callee
    None_callee[""]
    Update -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `CWidgetButton` | `0x3226b0` | `0x476220` | No | Yes | Update |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x476228` | No | Yes | FindPlayerPed |
| `GetFatAndMuscleModifier` | `CStats` | `0x31a890` | `0x476234` | No | Yes | GetFatAndMuscleModifier |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x476240` | No | Yes | FindPlayerPed |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x476268` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f7e8` | — | — | INDIRECTION | No | Yes |
| `0x8ab428` | — | — | DATA | No | Yes |
| `0x928578` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetButtonSprint::Update | CWidgetButtonSprint | WRITE | Yes | Yes |

## Class Context: `CWidgetButtonSprint`

```mermaid
classDiagram
    class CWidgetButtonSprint {
        CWidgetButton super_CWidgetButton
        CWidgetButtonSprint()
        CWidgetButtonSprint()
        virtual Update()
        virtual IsDoubleTapped()
        virtual DrawHelpIcon()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928460`
