# Function: `GetDooorAngleOpenRatio`

> **Qualified Name:** `CTrain::GetDooorAngleOpenRatio`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a2a28` |
| **Signature** | `float GetDooorAngleOpenRatio(CTrain * this, uint32 iDoorIndex)` |
| **Return Type** | `float` |
| **Namespace** | `CTrain` |
| **Class** | `CTrain` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x7a2a28` .. `0x7a2a8f` |

## Function Metadata

**Comment:**

train.cpp:1594
DWARF DIE: 1199c3d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetDooorAngleOpenRatio(CTrain * this, uint32 iDoorIndex)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a2a28
 * Qualified namespace: CTrain
 * Class / struct (namespace): CTrain
 * Signature: float GetDooorAngleOpenRatio(CTrain * this, uint32 iDoorIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: CTrain * | CTrain
 * TYPE: float | float
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* train.cpp:1594
   DWARF DIE: 1199c3d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetDooorAngleOpenRatio(CTrain * this, uint32 iDoorIndex) */

float __thiscall CTrain::GetDooorAngleOpenRatio(CTrain *this,uint32 iDoorIndex)

{
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  
                    /* Unresolved local var: float f@[???] */
  switch(iDoorIndex) {
  case 8:
                    /* WARNING: Could not recover jumptable at 0x007a2a54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[0x1e])
              (this,3);
    return extraout_s0;
  case 9:
                    /* WARNING: Could not recover jumptable at 0x007a2a6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[0x1e])
              (this,5);
    return extraout_s0_00;
  case 10:
                    /* WARNING: Could not recover jumptable at 0x007a2a7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[0x1e])
              (this,2);
    return extraout_s0_01;
  case 0xb:
                    /* WARNING: Could not recover jumptable at 0x007a2a8c. Too many branches */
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
| 0 | `0x7a2a44` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 1 | `0x7a2a48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ad, 8)` | Load value from memory address |
| 2 | `0x7a2a48` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7a2a48` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(unique, 0x1000002d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7a2a48` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(unique, 0x1000004d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7a2a48` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(unique, 0x1000006d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7a2a48` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0x1000008d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7a2a50` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x7a2a50` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x7a2a54` | **CALLIND** | `` | `(register, 0x4010, 8), (register, 0x4000, 8), (const, 0x3, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x7a2a54` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x5000, 4)` | Return from current function |
| 11 | `0x7a2a54` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7a2a58` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x7a2a5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 14 | `0x7a2a60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b5, 8)` | Load value from memory address |
| 15 | `0x7a2a60` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7a2a60` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(unique, 0x10000035, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7a2a60` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(unique, 0x10000055, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7a2a60` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(unique, 0x10000075, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7a2a60` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7a2a68` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x7a2a68` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x7a2a6c` | **CALLIND** | `` | `(register, 0x4010, 8), (register, 0x4000, 8), (const, 0x5, 8)` | Indirect (virtual/computed) function call |
| 23 | `0x7a2a6c` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x5000, 4)` | Return from current function |
| 24 | `0x7a2a6c` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7a2a70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000bd, 8)` | Load value from memory address |
| 26 | `0x7a2a70` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7a2a70` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(unique, 0x1000003d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7a2a70` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(unique, 0x1000005d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7a2a70` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(unique, 0x1000007d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7a2a70` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7a2a78` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x7a2a78` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x7a2a7c` | **CALLIND** | `` | `(register, 0x4010, 8), (register, 0x4000, 8), (const, 0x2, 8)` | Indirect (virtual/computed) function call |
| 34 | `0x7a2a7c` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x5000, 4)` | Return from current function |
| 35 | `0x7a2a7c` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7a2a80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c5, 8)` | Load value from memory address |
| 37 | `0x7a2a80` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7a2a80` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(unique, 0x10000045, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7a2a80` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(unique, 0x10000065, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7a2a80` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(unique, 0x10000085, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7a2a80` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(unique, 0x100000a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7a2a88` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x7a2a88` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x7a2a8c` | **CALLIND** | `` | `(register, 0x4010, 8), (register, 0x4000, 8), (const, 0x4, 8)` | Indirect (virtual/computed) function call |
| 45 | `0x7a2a8c` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x5000, 4)` | Return from current function |
| 46 | `0x7a2a8c` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |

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
| this | (register, 0x4000, 8) | ? | — | 52 | 193 | 141 |
| extraout_s0_00 | (register, 0x5000, 4) | ? | — | 78 | 168 | 90 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 79 | 169 | 90 |
| extraout_s0_02 | (register, 0x5000, 4) | ? | — | 76 | 166 | 90 |
| extraout_s0_01 | (register, 0x5000, 4) | ? | — | 77 | 167 | 90 |
| iDoorIndex | (register, 0x4008, 4) | ? | — | 37 | 37 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTrain * | 1 |
| iDoorIndex | typedef uint32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| extraout_s0_00 | float | (register, 0x5000, 4) |
| extraout_s0 | float | (register, 0x5000, 4) |
| extraout_s0_02 | float | (register, 0x5000, 4) |
| extraout_s0_01 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 17

## Decompiler AST

Nodes: 101 | Edges: 100

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a2a28 | — |
| block_1 | BlockNode | B1 | 0x7a2a58 | — |
| block_2 | BlockNode | B2 | 0x7a2a80 | — |
| block_3 | BlockNode | B3 | 0x7a2a70 | — |
| block_4 | BlockNode | B4 | 0x7a2a60 | — |
| block_5 | BlockNode | B5 | 0x7a2a48 | — |
| stmt_0 | StmtNode | branch | 0x7a2a44 | 0 |
| expr_1 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | load | 0x7a2a48 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ad, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a2a48 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a2a48 | 3 |
| expr_7 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x1000002d, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a2a48 | 4 |
| expr_9 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x1000004d, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a2a48 | 5 |
| expr_11 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x1000006d, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a2a48 | 6 |
| expr_13 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x1000008d, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x7a2a50 | 7 |
| expr_15 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a2a50 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1e, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x7a2a54 | 9 |
| expr_19 | ExprNode | None (register, 0x4010, 8), (register, 0x4000, 8), (const, 0x3, 8) | — | — |
| stmt_20 | StmtNode | return | 0x7a2a54 | 10 |
| expr_21 | ExprNode | None (const, 0x1, 4), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a2a54 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x4b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a2a58 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | return | 0x7a2a5c | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | load | 0x7a2a60 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b5, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7a2a60 | 15 |
| expr_31 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a2a60 | 16 |
| expr_33 | ExprNode | (unique, 0x10000055, 8) (unique, 0x10000035, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7a2a60 | 17 |
| expr_35 | ExprNode | (unique, 0x10000075, 8) (unique, 0x10000055, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7a2a60 | 18 |
| expr_37 | ExprNode | (unique, 0x10000095, 8) (unique, 0x10000075, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a2a60 | 19 |
| expr_39 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x7a2a68 | 20 |
| expr_41 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a2a68 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1e, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x7a2a6c | 22 |
| expr_45 | ExprNode | None (register, 0x4010, 8), (register, 0x4000, 8), (const, 0x5, 8) | — | — |
| stmt_46 | StmtNode | return | 0x7a2a6c | 23 |
| expr_47 | ExprNode | None (const, 0x1, 4), (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7a2a6c | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x42, 4) | — | — |
| stmt_50 | StmtNode | load | 0x7a2a70 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000bd, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7a2a70 | 26 |
| expr_53 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7a2a70 | 27 |
| expr_55 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x1000003d, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a2a70 | 28 |
| expr_57 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x1000005d, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7a2a70 | 29 |
| expr_59 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x1000007d, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7a2a70 | 30 |
| expr_61 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x7a2a78 | 31 |
| expr_63 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7a2a78 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1e, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | call | 0x7a2a7c | 33 |
| expr_67 | ExprNode | None (register, 0x4010, 8), (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_68 | StmtNode | return | 0x7a2a7c | 34 |
| expr_69 | ExprNode | None (const, 0x1, 4), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7a2a7c | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x3b, 4) | — | — |
| stmt_72 | StmtNode | load | 0x7a2a80 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c5, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7a2a80 | 37 |
| expr_75 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7a2a80 | 38 |
| expr_77 | ExprNode | (unique, 0x10000065, 8) (unique, 0x10000045, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7a2a80 | 39 |
| expr_79 | ExprNode | (unique, 0x10000085, 8) (unique, 0x10000065, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7a2a80 | 40 |
| expr_81 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x10000085, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7a2a80 | 41 |
| expr_83 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x100000a5, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | load | 0x7a2a88 | 42 |
| expr_85 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7a2a88 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1e, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | call | 0x7a2a8c | 44 |
| expr_89 | ExprNode | None (register, 0x4010, 8), (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | return | 0x7a2a8c | 45 |
| expr_91 | ExprNode | None (const, 0x1, 4), (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7a2a8c | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x34, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a2a44 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 1 | 0x7a2a48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ad, 8) | exact |
| 2 | 0x7a2a48 | (unique, 0x1000002d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7a2a48 | (unique, 0x1000004d, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (unique, 0x1000002d, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7a2a48 | (unique, 0x1000006d, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (unique, 0x1000004d, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7a2a48 | (unique, 0x1000008d, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (unique, 0x1000006d, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7a2a48 | (unique, 0x100000ad, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (unique, 0x1000008d, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7a2a50 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x7a2a50 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1e, 8), (const, 0x8, 8) | inferred |
| 9 | 0x7a2a54 | (register, 0x4010, 8)((register, 0x4000, 8), (const, 0x3, 8)) |  | (register, 0x4010, 8), (register, 0x4000, 8), (const, 0x3, 8) | inferred |
| 10 | 0x7a2a54 | return (register, 0x5000, 4) |  | (const, 0x1, 4), (register, 0x5000, 4) | inferred |
| 11 | 0x7a2a54 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x4b, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x4b, 4) | inferred |
| 12 | 0x7a2a58 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x7a2a5c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 14 | 0x7a2a60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b5, 8) | exact |
| 15 | 0x7a2a60 | (unique, 0x10000035, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7a2a60 | (unique, 0x10000055, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (unique, 0x10000035, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7a2a60 | (unique, 0x10000075, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (unique, 0x10000055, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7a2a60 | (unique, 0x10000095, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (unique, 0x10000075, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7a2a60 | (unique, 0x100000b5, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7a2a68 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x7a2a68 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1e, 8), (const, 0x8, 8) | inferred |
| 22 | 0x7a2a6c | (register, 0x4010, 8)((register, 0x4000, 8), (const, 0x5, 8)) |  | (register, 0x4010, 8), (register, 0x4000, 8), (const, 0x5, 8) | inferred |
| 23 | 0x7a2a6c | return (register, 0x5000, 4) |  | (const, 0x1, 4), (register, 0x5000, 4) | inferred |
| 24 | 0x7a2a6c | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x42, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x42, 4) | inferred |
| 25 | 0x7a2a70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000bd, 8) | exact |
| 26 | 0x7a2a70 | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7a2a70 | (unique, 0x1000005d, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (unique, 0x1000003d, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7a2a70 | (unique, 0x1000007d, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (unique, 0x1000005d, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7a2a70 | (unique, 0x1000009d, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (unique, 0x1000007d, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7a2a70 | (unique, 0x100000bd, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7a2a78 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x7a2a78 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1e, 8), (const, 0x8, 8) | inferred |
| 33 | 0x7a2a7c | (register, 0x4010, 8)((register, 0x4000, 8), (const, 0x2, 8)) |  | (register, 0x4010, 8), (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 34 | 0x7a2a7c | return (register, 0x5000, 4) |  | (const, 0x1, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x7a2a7c | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x3b, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x3b, 4) | inferred |
| 36 | 0x7a2a80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c5, 8) | exact |
| 37 | 0x7a2a80 | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7a2a80 | (unique, 0x10000065, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (unique, 0x10000045, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7a2a80 | (unique, 0x10000085, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (unique, 0x10000065, 8), (const, 0x0, 8) | inferred |
| 40 | 0x7a2a80 | (unique, 0x100000a5, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (unique, 0x10000085, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7a2a80 | (unique, 0x100000c5, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (unique, 0x100000a5, 8), (const, 0x0, 8) | inferred |
| 42 | 0x7a2a88 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x7a2a88 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1e, 8), (const, 0x8, 8) | inferred |
| 44 | 0x7a2a8c | (register, 0x4010, 8)((register, 0x4000, 8), (const, 0x4, 8)) |  | (register, 0x4010, 8), (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 45 | 0x7a2a8c | return (register, 0x5000, 4) |  | (const, 0x1, 4), (register, 0x5000, 4) | inferred |
| 46 | 0x7a2a8c | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x34, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x34, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7a2a28\n0x7a2a44"]
    BB1["Block 1\n0x7a2a58\n0x7a2a5c"]
    BB2["Block 2\n0x7a2a80\n0x7a2a8c"]
    BB3["Block 3\n0x7a2a70\n0x7a2a7c"]
    BB4["Block 4\n0x7a2a60\n0x7a2a6c"]
    BB5["Block 5\n0x7a2a48\n0x7a2a54"]
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a2a28 | 0x7a2a44 | 0 | 5 |
| 1 | 0x7a2a58 | 0x7a2a5c | 1 | 0 |
| 2 | 0x7a2a80 | 0x7a2a8c | 1 | 0 |
| 3 | 0x7a2a70 | 0x7a2a7c | 1 | 0 |
| 4 | 0x7a2a60 | 0x7a2a6c | 1 | 0 |
| 5 | 0x7a2a48 | 0x7a2a54 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7a2a28\n0x7a2a33"]
    BB1["Block 1\n0x7a2a34\n0x7a2a43"]
    BB2["Block 2\n0x7a2a44\n0x7a2a47"]
    BB3["Block 3\n0x7a2a48\n0x7a2a57"]
    BB4["Block 4\n0x7a2a58\n0x7a2a5f"]
    BB5["Block 5\n0x7a2a60\n0x7a2a6f"]
    BB6["Block 6\n0x7a2a70\n0x7a2a7f"]
    BB7["Block 7\n0x7a2a80\n0x7a2a8f"]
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
| 0 | 0x7a2a28 | 0x7a2a33 | 3 |
| 1 | 0x7a2a34 | 0x7a2a43 | 4 |
| 2 | 0x7a2a44 | 0x7a2a47 | 1 |
| 3 | 0x7a2a48 | 0x7a2a57 | 4 |
| 4 | 0x7a2a58 | 0x7a2a5f | 2 |
| 5 | 0x7a2a60 | 0x7a2a6f | 4 |
| 6 | 0x7a2a70 | 0x7a2a7f | 4 |
| 7 | 0x7a2a80 | 0x7a2a8f | 4 |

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
| indirect_branch | 0 | 0x7a2a44 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTrain * |
| parameter | iDoorIndex | typedef uint32 dword |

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
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x7a2a54` | Yes | No |  |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x7a2a6c` | Yes | No |  |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x7a2a7c` | Yes | No |  |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x7a2a8c` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885610` | — | — | INDIRECTION | No | Yes |
| `0x9060e8` | — | — | DATA | No | Yes |
| `0x93d170` | — | — | DATA | No | Yes |

## Class Context: `CTrain`

```mermaid
classDiagram
    class CTrain {
        CVehicle super_CVehicle
        UInt16 CurrentNode
        undefined ?
        undefined ?
        float LinearSpeed
        CTrain()
        RemoveMissionTrains()
        InitTrains()
        Shutdown()
        SkipToNextAllowedStation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d048`
