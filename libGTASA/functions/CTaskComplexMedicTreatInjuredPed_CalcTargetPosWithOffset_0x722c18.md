# Function: `CalcTargetPosWithOffset`

> **Qualified Name:** `CTaskComplexMedicTreatInjuredPed::CalcTargetPosWithOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x722c18` |
| **Signature** | `void CalcTargetPosWithOffset(CTaskComplexMedicTreatInjuredPed * this, CPed * pMedicPed, CPed * pInjuredPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexMedicTreatInjuredPed` |
| **Class** | `CTaskComplexMedicTreatInjuredPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x722c18` .. `0x722c9b` |

## Function Metadata

**Comment:**

TaskEmergencyServices.cpp:555
DWARF DIE: f6cb94
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CalcTargetPosWithOffset(CTaskComplexMedicTreatInjuredPed * this, CPed * pMedicPed, CPed * pInjuredPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x722c18
 * Qualified namespace: CTaskComplexMedicTreatInjuredPed
 * Class / struct (namespace): CTaskComplexMedicTreatInjuredPed
 * Signature: void CalcTargetPosWithOffset(CTaskComplexMedicTreatInjuredPed * this, CPed * pMedicPed, CPed * pInjuredPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetBonePosition @ 0x31c100 | CPed
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexMedicTreatInjuredPed * | CTaskComplexMedicTreatInjuredPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskEmergencyServices.cpp:555
   DWARF DIE: f6cb94
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CalcTargetPosWithOffset(CTaskComplexMedicTreatInjuredPed * this,
   CPed * pMedicPed, CPed * pInjuredPed) */

void __thiscall
CTaskComplexMedicTreatInjuredPed::CalcTargetPosWithOffset
          (CTaskComplexMedicTreatInjuredPed *this,CPed *pMedicPed,CPed *pInjuredPed)

{
  RwV3d local_40;
  RwV3d local_30;
  
                    /* Unresolved local var: CVector vPos1@[???]
                       Unresolved local var: CVector vPos2@[???] */
  CPed::GetBonePosition(pInjuredPed,&local_30,0x29,false);
  CPed::GetBonePosition(pInjuredPed,&local_40,0x33,false);
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  (this->m_vTarget).super_RwV3d.x = (local_30.x + local_40.x) * 0.5;
  (this->m_vTarget).super_RwV3d.y = (local_30.y + local_40.y) * 0.5;
  (this->m_vTarget).super_RwV3d.z = (local_30.z + local_40.z) * 0.5;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x722c18` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x722c30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x722c40` | **CALL** | `` | `(ram, 0x31c100, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 3 | `0x722c40` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x722c40` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x722c40` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x722c40` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x722c40` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x722c40` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x722c54` | **CALL** | `` | `(ram, 0x31c100, 8), (register, 0x4010, 8), (register, 0x8, 8), (const...` | Direct function call |
| 10 | `0x722c54` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x722c54` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x722c54` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x722c54` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x722c54` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x722c54` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x722c68` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point addition |
| 17 | `0x722c6c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point addition |
| 18 | `0x722c70` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point addition |
| 19 | `0x722c78` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 20 | `0x722c7c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 21 | `0x722c80` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 22 | `0x722c84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005a, 8), (register, 0x5000, 4)` | Store value to memory address |
| 23 | `0x722c84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 24 | `0x722c84` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x722c84` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x722c84` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x722c84` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x722c84` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x722c84` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000062, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x722c88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 31 | `0x722c88` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x722c88` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x722c88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000072, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x722c98` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 235 | 235 | 0 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 235 | 236 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 78 | 236 | 158 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 229 | 229 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 229 | 230 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 78 | 230 | 152 |
| pMedicPed | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 251 | 255 | 4 |
| pInjuredPed | (register, 0x4010, 8) | ? | — | 34 | 41 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMedicPed | CPed * | 1 |
| this | CTaskComplexMedicTreatInjuredPed * | 1 |
| pInjuredPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 15

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x722c18 | — |
| stmt_0 | StmtNode | assignment | 0x722c18 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x722c30 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x722c40 | 2 |
| expr_5 | ExprNode | None (ram, 0x31c100, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_6 | StmtNode | assignment | 0x722c40 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x22, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x722c40 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x22, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x722c40 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x22, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x722c40 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x22, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x722c40 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x22, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x722c40 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x22, 4) | — | — |
| stmt_18 | StmtNode | call | 0x722c54 | 9 |
| expr_19 | ExprNode | None (ram, 0x31c100, 8), (register, 0x4010, 8), (register, 0x8, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | assignment | 0x722c54 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x29, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x722c54 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x29, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x722c54 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x29, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x722c54 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x29, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x722c54 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x29, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x722c54 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x29, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x722c68 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffd0, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_34 | StmtNode | assignment | 0x722c6c | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffd4, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_36 | StmtNode | assignment | 0x722c70 | 18 |
| expr_37 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_38 | StmtNode | assignment | 0x722c78 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x722c7c | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x722c80 | 21 |
| expr_43 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_44 | StmtNode | store | 0x722c84 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005a, 8), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | store | 0x722c84 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x722c84 | 24 |
| expr_49 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x722c84 | 25 |
| expr_51 | ExprNode | (unique, 0x10000032, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x722c84 | 26 |
| expr_53 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x722c84 | 27 |
| expr_55 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x722c84 | 28 |
| expr_57 | ExprNode | (unique, 0x10000062, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x722c84 | 29 |
| expr_59 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000062, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | store | 0x722c88 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x722c88 | 31 |
| expr_63 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x722c88 | 32 |
| expr_65 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x722c88 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000072, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | return | 0x722c98 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x722c18 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x722c30 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 2 | 0x722c40 | (ram, 0x31c100, 8)((register, 0x4010, 8), (unique, 0x23700, 8), (const, 0x29, 4), (const, 0x0, 1)) |  | (ram, 0x31c100, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (c... | inferred |
| 3 | 0x722c40 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x22, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x22, 4) | inferred |
| 4 | 0x722c40 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x22, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x22, 4) | inferred |
| 5 | 0x722c40 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x22, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x22, 4) | inferred |
| 6 | 0x722c40 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x22, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x22, 4) | inferred |
| 7 | 0x722c40 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x22, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x22, 4) | inferred |
| 8 | 0x722c40 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x22, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x22, 4) | inferred |
| 9 | 0x722c54 | (ram, 0x31c100, 8)((register, 0x4010, 8), (register, 0x8, 8), (const, 0x33, 4), (const, 0x0, 1)) |  | (ram, 0x31c100, 8), (register, 0x4010, 8), (register, 0x8, 8), (con... | inferred |
| 10 | 0x722c54 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x29, 4) | inferred |
| 11 | 0x722c54 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x29, 4) | inferred |
| 12 | 0x722c54 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x29, 4) | inferred |
| 13 | 0x722c54 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x29, 4) | inferred |
| 14 | 0x722c54 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x29, 4) | inferred |
| 15 | 0x722c54 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x29, 4) | inferred |
| 16 | 0x722c68 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffc0, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 17 | 0x722c6c | (register, 0x5020, 4) = float_add((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffc4, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 18 | 0x722c70 | (register, 0x5040, 4) = float_add((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffc8, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 19 | 0x722c78 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 20 | 0x722c7c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 21 | 0x722c80 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 22 | 0x722c84 | *((unique, 0x1000005a, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000005a, 8), (register, 0x5000, 4) | exact |
| 23 | 0x722c84 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 24 | 0x722c84 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 25 | 0x722c84 | (unique, 0x10000032, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 26 | 0x722c84 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 27 | 0x722c84 | (unique, 0x1000005a, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 28 | 0x722c84 | (unique, 0x10000062, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 29 | 0x722c84 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000062, 8), (const, 0x4, 8) | inferred |
| 30 | 0x722c88 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 31 | 0x722c88 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 32 | 0x722c88 | (unique, 0x10000072, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 33 | 0x722c88 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000072, 8), (const, 0x8, 8) | inferred |
| 34 | 0x722c98 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x722c18\n0x722c98"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x722c18 | 0x722c98 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x722c18\n0x722c9b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x722c18 | 0x722c9b | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pMedicPed | CPed * |
| parameter | this | CTaskComplexMedicTreatInjuredPed * |
| parameter | pInjuredPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c100, 8) |
| call_arg | callee: (ram, 0x31c100, 8) |
| global_write | addr: (unique, 0x1000005a, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CalcTargetPosWithOffset["CalcTargetPosWithOffset"]
    GetBonePosition_callee["GetBonePosition"]
    CalcTargetPosWithOffset -->|"call"| GetBonePosition_callee
    GetBonePosition_callee["GetBonePosition"]
    CalcTargetPosWithOffset -->|"call"| GetBonePosition_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetBonePosition` | `CPed` | `0x31c100` | `0x722c40` | No | Yes | GetBonePosition |
| `GetBonePosition` | `CPed` | `0x31c100` | `0x722c54` | No | Yes | GetBonePosition |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881e88` | — | — | INDIRECTION | No | Yes |
| `0x8f75c0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexMedicTreatInjuredPed`

```mermaid
classDiagram
    class CTaskComplexMedicTreatInjuredPed {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        CTaskComplexMedicTreatInjuredPed()
        CreateTask()
        CTaskComplexMedicTreatInjuredPed()
        virtual ~CTaskComplexMedicTreatInjuredPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938090`
