# Function: `GetDooorAngleOpenRatio`

> **Qualified Name:** `CAutomobile::GetDooorAngleOpenRatio`

| Property | Value |
| -------- | ----- |
| **Address** | `0x781150` |
| **Signature** | `float GetDooorAngleOpenRatio(CAutomobile * this, uint32 iDoorIndex)` |
| **Return Type** | `float` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x781150` .. `0x7811b7` |

## Function Metadata

**Comment:**

Automobile.h:246
DWARF DIE: 10dd5fa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetDooorAngleOpenRatio(CAutomobile * this, uint32 iDoorIndex)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x781150
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: float GetDooorAngleOpenRatio(CAutomobile * this, uint32 iDoorIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: float | float
 * TYPE: CAutomobile * | CAutomobile
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.h:246
   DWARF DIE: 10dd5fa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetDooorAngleOpenRatio(CAutomobile * this, uint32 iDoorIndex) */

float __thiscall CAutomobile::GetDooorAngleOpenRatio(CAutomobile *this,uint32 iDoorIndex)

{
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  
                    /* Unresolved local var: float f@[???] */
  switch(iDoorIndex) {
  case 8:
                    /* WARNING: Could not recover jumptable at 0x0078117c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[0x1e])
              (this,3);
    return extraout_s0;
  case 9:
                    /* WARNING: Could not recover jumptable at 0x00781194. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[0x1e])
              (this,5);
    return extraout_s0_00;
  case 10:
                    /* WARNING: Could not recover jumptable at 0x007811a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[0x1e])
              (this,2);
    return extraout_s0_01;
  case 0xb:
                    /* WARNING: Could not recover jumptable at 0x007811b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[0x1e])
              (this,4);
    return extraout_s0_02;
  default:
    return 0.0;
  }
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78116c` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 1 | `0x781170` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ad, 8)` | Load value from memory address |
| 2 | `0x781170` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x781170` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(unique, 0x1000002d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x781170` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(unique, 0x1000004d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x781170` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(unique, 0x1000006d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x781170` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0x1000008d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x781178` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x781178` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x78117c` | **CALLIND** | `` | `(register, 0x4010, 8), (register, 0x4000, 8), (const, 0x3, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x78117c` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x5000, 4)` | Return from current function |
| 11 | `0x78117c` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x781180` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x781184` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 14 | `0x781188` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b5, 8)` | Load value from memory address |
| 15 | `0x781188` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x781188` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(unique, 0x10000035, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x781188` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(unique, 0x10000055, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x781188` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(unique, 0x10000075, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x781188` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x781190` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x781190` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x781194` | **CALLIND** | `` | `(register, 0x4010, 8), (register, 0x4000, 8), (const, 0x5, 8)` | Indirect (virtual/computed) function call |
| 23 | `0x781194` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x5000, 4)` | Return from current function |
| 24 | `0x781194` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x781198` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000bd, 8)` | Load value from memory address |
| 26 | `0x781198` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x781198` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(unique, 0x1000003d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x781198` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(unique, 0x1000005d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x781198` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(unique, 0x1000007d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x781198` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7811a0` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x7811a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x7811a4` | **CALLIND** | `` | `(register, 0x4010, 8), (register, 0x4000, 8), (const, 0x2, 8)` | Indirect (virtual/computed) function call |
| 34 | `0x7811a4` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x5000, 4)` | Return from current function |
| 35 | `0x7811a4` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7811a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c5, 8)` | Load value from memory address |
| 37 | `0x7811a8` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7811a8` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(unique, 0x10000045, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7811a8` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(unique, 0x10000065, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7811a8` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(unique, 0x10000085, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7811a8` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(unique, 0x100000a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7811b0` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x7811b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x7811b4` | **CALLIND** | `` | `(register, 0x4010, 8), (register, 0x4000, 8), (const, 0x4, 8)` | Indirect (virtual/computed) function call |
| 45 | `0x7811b4` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x5000, 4)` | Return from current function |
| 46 | `0x7811b4` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iDoorIndex | (register, 0x4008, 4) | ? | — | 37 | 37 | 0 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 79 | 169 | 90 |
| extraout_s0_00 | (register, 0x5000, 4) | ? | — | 78 | 168 | 90 |
| this | (register, 0x4000, 8) | ? | — | 52 | 193 | 141 |
| extraout_s0_01 | (register, 0x5000, 4) | ? | — | 77 | 167 | 90 |
| extraout_s0_02 | (register, 0x5000, 4) | ? | — | 76 | 166 | 90 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iDoorIndex | typedef uint32 dword | 1 |
| this | CAutomobile * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| extraout_s0 | float | (register, 0x5000, 4) |
| extraout_s0_00 | float | (register, 0x5000, 4) |
| extraout_s0_01 | float | (register, 0x5000, 4) |
| extraout_s0_02 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 17

## Decompiler AST

Nodes: 101 | Edges: 100

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x781150 | — |
| block_1 | BlockNode | B1 | 0x781180 | — |
| block_2 | BlockNode | B2 | 0x7811a8 | — |
| block_3 | BlockNode | B3 | 0x781198 | — |
| block_4 | BlockNode | B4 | 0x781188 | — |
| block_5 | BlockNode | B5 | 0x781170 | — |
| stmt_0 | StmtNode | branch | 0x78116c | 0 |
| expr_1 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | load | 0x781170 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ad, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x781170 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x781170 | 3 |
| expr_7 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x1000002d, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x781170 | 4 |
| expr_9 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x1000004d, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x781170 | 5 |
| expr_11 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x1000006d, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x781170 | 6 |
| expr_13 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x1000008d, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x781178 | 7 |
| expr_15 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x781178 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1e, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x78117c | 9 |
| expr_19 | ExprNode | None (register, 0x4010, 8), (register, 0x4000, 8), (const, 0x3, 8) | — | — |
| stmt_20 | StmtNode | return | 0x78117c | 10 |
| expr_21 | ExprNode | None (const, 0x1, 4), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x78117c | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x4b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x781180 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | return | 0x781184 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | load | 0x781188 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b5, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x781188 | 15 |
| expr_31 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x781188 | 16 |
| expr_33 | ExprNode | (unique, 0x10000055, 8) (unique, 0x10000035, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x781188 | 17 |
| expr_35 | ExprNode | (unique, 0x10000075, 8) (unique, 0x10000055, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x781188 | 18 |
| expr_37 | ExprNode | (unique, 0x10000095, 8) (unique, 0x10000075, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x781188 | 19 |
| expr_39 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x781190 | 20 |
| expr_41 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x781190 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1e, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x781194 | 22 |
| expr_45 | ExprNode | None (register, 0x4010, 8), (register, 0x4000, 8), (const, 0x5, 8) | — | — |
| stmt_46 | StmtNode | return | 0x781194 | 23 |
| expr_47 | ExprNode | None (const, 0x1, 4), (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x781194 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x42, 4) | — | — |
| stmt_50 | StmtNode | load | 0x781198 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000bd, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x781198 | 26 |
| expr_53 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x781198 | 27 |
| expr_55 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x1000003d, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x781198 | 28 |
| expr_57 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x1000005d, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x781198 | 29 |
| expr_59 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x1000007d, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x781198 | 30 |
| expr_61 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x7811a0 | 31 |
| expr_63 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7811a0 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1e, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | call | 0x7811a4 | 33 |
| expr_67 | ExprNode | None (register, 0x4010, 8), (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_68 | StmtNode | return | 0x7811a4 | 34 |
| expr_69 | ExprNode | None (const, 0x1, 4), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7811a4 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x3b, 4) | — | — |
| stmt_72 | StmtNode | load | 0x7811a8 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c5, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7811a8 | 37 |
| expr_75 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7811a8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000065, 8) (unique, 0x10000045, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7811a8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000085, 8) (unique, 0x10000065, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7811a8 | 40 |
| expr_81 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x10000085, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7811a8 | 41 |
| expr_83 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x100000a5, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | load | 0x7811b0 | 42 |
| expr_85 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7811b0 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1e, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | call | 0x7811b4 | 44 |
| expr_89 | ExprNode | None (register, 0x4010, 8), (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | return | 0x7811b4 | 45 |
| expr_91 | ExprNode | None (const, 0x1, 4), (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7811b4 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x34, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x78116c | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 1 | 0x781170 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ad, 8) | exact |
| 2 | 0x781170 | (unique, 0x1000002d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x781170 | (unique, 0x1000004d, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (unique, 0x1000002d, 8), (const, 0x0, 8) | inferred |
| 4 | 0x781170 | (unique, 0x1000006d, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (unique, 0x1000004d, 8), (const, 0x0, 8) | inferred |
| 5 | 0x781170 | (unique, 0x1000008d, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (unique, 0x1000006d, 8), (const, 0x0, 8) | inferred |
| 6 | 0x781170 | (unique, 0x100000ad, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (unique, 0x1000008d, 8), (const, 0x0, 8) | inferred |
| 7 | 0x781178 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x781178 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1e, 8), (const, 0x8, 8) | inferred |
| 9 | 0x78117c | (register, 0x4010, 8)((register, 0x4000, 8), (const, 0x3, 8)) |  | (register, 0x4010, 8), (register, 0x4000, 8), (const, 0x3, 8) | inferred |
| 10 | 0x78117c | return (register, 0x5000, 4) |  | (const, 0x1, 4), (register, 0x5000, 4) | inferred |
| 11 | 0x78117c | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x4b, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x4b, 4) | inferred |
| 12 | 0x781180 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x781184 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 14 | 0x781188 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b5, 8) | exact |
| 15 | 0x781188 | (unique, 0x10000035, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x781188 | (unique, 0x10000055, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (unique, 0x10000035, 8), (const, 0x0, 8) | inferred |
| 17 | 0x781188 | (unique, 0x10000075, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (unique, 0x10000055, 8), (const, 0x0, 8) | inferred |
| 18 | 0x781188 | (unique, 0x10000095, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (unique, 0x10000075, 8), (const, 0x0, 8) | inferred |
| 19 | 0x781188 | (unique, 0x100000b5, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 20 | 0x781190 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x781190 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1e, 8), (const, 0x8, 8) | inferred |
| 22 | 0x781194 | (register, 0x4010, 8)((register, 0x4000, 8), (const, 0x5, 8)) |  | (register, 0x4010, 8), (register, 0x4000, 8), (const, 0x5, 8) | inferred |
| 23 | 0x781194 | return (register, 0x5000, 4) |  | (const, 0x1, 4), (register, 0x5000, 4) | inferred |
| 24 | 0x781194 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x42, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x42, 4) | inferred |
| 25 | 0x781198 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000bd, 8) | exact |
| 26 | 0x781198 | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x781198 | (unique, 0x1000005d, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (unique, 0x1000003d, 8), (const, 0x0, 8) | inferred |
| 28 | 0x781198 | (unique, 0x1000007d, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (unique, 0x1000005d, 8), (const, 0x0, 8) | inferred |
| 29 | 0x781198 | (unique, 0x1000009d, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (unique, 0x1000007d, 8), (const, 0x0, 8) | inferred |
| 30 | 0x781198 | (unique, 0x100000bd, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7811a0 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x7811a0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1e, 8), (const, 0x8, 8) | inferred |
| 33 | 0x7811a4 | (register, 0x4010, 8)((register, 0x4000, 8), (const, 0x2, 8)) |  | (register, 0x4010, 8), (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 34 | 0x7811a4 | return (register, 0x5000, 4) |  | (const, 0x1, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x7811a4 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x3b, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x3b, 4) | inferred |
| 36 | 0x7811a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c5, 8) | exact |
| 37 | 0x7811a8 | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7811a8 | (unique, 0x10000065, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (unique, 0x10000045, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7811a8 | (unique, 0x10000085, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (unique, 0x10000065, 8), (const, 0x0, 8) | inferred |
| 40 | 0x7811a8 | (unique, 0x100000a5, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (unique, 0x10000085, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7811a8 | (unique, 0x100000c5, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (unique, 0x100000a5, 8), (const, 0x0, 8) | inferred |
| 42 | 0x7811b0 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x7811b0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1e, 8), (const, 0x8, 8) | inferred |
| 44 | 0x7811b4 | (register, 0x4010, 8)((register, 0x4000, 8), (const, 0x4, 8)) |  | (register, 0x4010, 8), (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 45 | 0x7811b4 | return (register, 0x5000, 4) |  | (const, 0x1, 4), (register, 0x5000, 4) | inferred |
| 46 | 0x7811b4 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x34, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x34, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x781150\n0x78116c"]
    BB1["Block 1\n0x781180\n0x781184"]
    BB2["Block 2\n0x7811a8\n0x7811b4"]
    BB3["Block 3\n0x781198\n0x7811a4"]
    BB4["Block 4\n0x781188\n0x781194"]
    BB5["Block 5\n0x781170\n0x78117c"]
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x781150 | 0x78116c | 0 | 5 |
| 1 | 0x781180 | 0x781184 | 1 | 0 |
| 2 | 0x7811a8 | 0x7811b4 | 1 | 0 |
| 3 | 0x781198 | 0x7811a4 | 1 | 0 |
| 4 | 0x781188 | 0x781194 | 1 | 0 |
| 5 | 0x781170 | 0x78117c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x781150\n0x78115b"]
    BB1["Block 1\n0x78115c\n0x78116b"]
    BB2["Block 2\n0x78116c\n0x78116f"]
    BB3["Block 3\n0x781170\n0x78117f"]
    BB4["Block 4\n0x781180\n0x781187"]
    BB5["Block 5\n0x781188\n0x781197"]
    BB6["Block 6\n0x781198\n0x7811a7"]
    BB7["Block 7\n0x7811a8\n0x7811b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x781150 | 0x78115b | 3 |
| 1 | 0x78115c | 0x78116b | 4 |
| 2 | 0x78116c | 0x78116f | 1 |
| 3 | 0x781170 | 0x78117f | 4 |
| 4 | 0x781180 | 0x781187 | 2 |
| 5 | 0x781188 | 0x781197 | 4 |
| 6 | 0x781198 | 0x7811a7 | 4 |
| 7 | 0x7811a8 | 0x7811b7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 5 | 0..4 | 5, 4, 3, 2, 1 | out_edges=5 |
| indirect_branch | 0 | 0x78116c | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iDoorIndex | typedef uint32 dword |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x5000,  |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x5000,  |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetDooorAngleOpenRatio["GetDooorAngleOpenRatio"]
    None_callee[""]
    GetDooorAngleOpenRatio --->|"indirect"| None_callee
    None_callee[""]
    GetDooorAngleOpenRatio --->|"indirect"| None_callee
    None_callee[""]
    GetDooorAngleOpenRatio --->|"indirect"| None_callee
    None_callee[""]
    GetDooorAngleOpenRatio --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x78117c` | Yes | No |  |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x781194` | Yes | No |  |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x7811a4` | Yes | No |  |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x7811b4` | Yes | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884bc8` | — | — | INDIRECTION | No | Yes |
| `0x903658` | — | — | DATA | No | Yes |
| `0x93bc68` | — | — | DATA | No | Yes |
| `0x93c5e0` | — | — | DATA | No | Yes |
| `0x93c830` | — | — | DATA | No | Yes |
| `0x93ca80` | — | — | DATA | No | Yes |
| `0x93ccd0` | — | — | DATA | No | Yes |
| `0x93cf20` | — | — | DATA | No | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
