# Function: `IsDoorFullyOpen`

> **Qualified Name:** `CAutomobile::IsDoorFullyOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x781228` |
| **Signature** | `bool IsDoorFullyOpen(CAutomobile * this, uint32 iDoorIndex)` |
| **Return Type** | `bool` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x781228` .. `0x78128f` |

## Function Metadata

**Comment:**

Automobile.h:300
DWARF DIE: 10dd67f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsDoorFullyOpen(CAutomobile * this, uint32 iDoorIndex)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x781228
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: bool IsDoorFullyOpen(CAutomobile * this, uint32 iDoorIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: int | int
 * TYPE: CAutomobile * | CAutomobile
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.h:300
   DWARF DIE: 10dd67f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsDoorFullyOpen(CAutomobile * this, uint32 iDoorIndex) */

bool __thiscall CAutomobile::IsDoorFullyOpen(CAutomobile *this,uint32 iDoorIndex)

{
  int iVar1;
  
                    /* Unresolved local var: bool b@[???] */
  switch(iDoorIndex) {
  case 8:
                    /* WARNING: Could not recover jumptable at 0x00781254. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable
              [0x20])(this,3);
    return SUB41(iVar1,0);
  case 9:
                    /* WARNING: Could not recover jumptable at 0x0078126c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable
              [0x20])(this,5);
    return SUB41(iVar1,0);
  case 10:
                    /* WARNING: Could not recover jumptable at 0x0078127c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable
              [0x20])(this,2);
    return SUB41(iVar1,0);
  case 0xb:
                    /* WARNING: Could not recover jumptable at 0x0078128c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable
              [0x20])(this,4);
    return SUB41(iVar1,0);
  default:
    return false;
  }
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x781244` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 1 | `0x781248` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ad, 8)` | Load value from memory address |
| 2 | `0x781248` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x781248` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(unique, 0x1000002d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x781248` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(unique, 0x1000004d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x781248` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(unique, 0x1000006d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x781248` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0x1000008d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x781250` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x781250` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x781254` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (const, 0x3, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x781254` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 1)` | Return from current function |
| 11 | `0x781254` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x78125c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 13 | `0x78125c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 14 | `0x781260` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b5, 8)` | Load value from memory address |
| 15 | `0x781260` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x781260` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(unique, 0x10000035, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x781260` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(unique, 0x10000055, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x781260` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(unique, 0x10000075, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x781260` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x781268` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x781268` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x78126c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (const, 0x5, 8)` | Indirect (virtual/computed) function call |
| 23 | `0x78126c` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 1)` | Return from current function |
| 24 | `0x78126c` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x781270` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000bd, 8)` | Load value from memory address |
| 26 | `0x781270` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x781270` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(unique, 0x1000003d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x781270` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(unique, 0x1000005d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x781270` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(unique, 0x1000007d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x781270` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x781278` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x781278` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x78127c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (const, 0x2, 8)` | Indirect (virtual/computed) function call |
| 34 | `0x78127c` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 1)` | Return from current function |
| 35 | `0x78127c` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x781280` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c5, 8)` | Load value from memory address |
| 37 | `0x781280` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x781280` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(unique, 0x10000045, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x781280` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(unique, 0x10000065, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x781280` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(unique, 0x10000085, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x781280` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(unique, 0x100000a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x781288` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x781288` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x78128c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (const, 0x4, 8)` | Indirect (virtual/computed) function call |
| 45 | `0x78128c` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 1)` | Return from current function |
| 46 | `0x78128c` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iDoorIndex | (register, 0x4008, 4) | ? | — | 37 | 37 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 48 | 126 | 78 |
| iVar1 | (register, 0x4000, 4) | ? | — | 55 | 127 | 72 |
| iVar1 | (register, 0x4000, 4) | ? | — | 62 | 128 | 66 |
| iVar1 | (register, 0x4000, 4) | ? | — | 71 | 129 | 58 |
| this | (register, 0x4000, 8) | ? | — | 48 | 175 | 127 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iDoorIndex | typedef uint32 dword | 1 |
| this | CAutomobile * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 17

## Decompiler AST

Nodes: 101 | Edges: 100

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x781228 | — |
| block_1 | BlockNode | B1 | 0x781258 | — |
| block_2 | BlockNode | B2 | 0x781280 | — |
| block_3 | BlockNode | B3 | 0x781270 | — |
| block_4 | BlockNode | B4 | 0x781260 | — |
| block_5 | BlockNode | B5 | 0x781248 | — |
| stmt_0 | StmtNode | branch | 0x781244 | 0 |
| expr_1 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | load | 0x781248 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ad, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x781248 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x781248 | 3 |
| expr_7 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x1000002d, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x781248 | 4 |
| expr_9 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x1000004d, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x781248 | 5 |
| expr_11 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x1000006d, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x781248 | 6 |
| expr_13 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x1000008d, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x781250 | 7 |
| expr_15 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x781250 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x781254 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | return | 0x781254 | 10 |
| expr_21 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x781254 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | return | 0x78125c | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x78125c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | load | 0x781260 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b5, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x781260 | 15 |
| expr_31 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x781260 | 16 |
| expr_33 | ExprNode | (unique, 0x10000055, 8) (unique, 0x10000035, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x781260 | 17 |
| expr_35 | ExprNode | (unique, 0x10000075, 8) (unique, 0x10000055, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x781260 | 18 |
| expr_37 | ExprNode | (unique, 0x10000095, 8) (unique, 0x10000075, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x781260 | 19 |
| expr_39 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x781268 | 20 |
| expr_41 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x781268 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x78126c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_46 | StmtNode | return | 0x78126c | 23 |
| expr_47 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x78126c | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | load | 0x781270 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000bd, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x781270 | 26 |
| expr_53 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x781270 | 27 |
| expr_55 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x1000003d, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x781270 | 28 |
| expr_57 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x1000005d, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x781270 | 29 |
| expr_59 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x1000007d, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x781270 | 30 |
| expr_61 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x781278 | 31 |
| expr_63 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x781278 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | call | 0x78127c | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_68 | StmtNode | return | 0x78127c | 34 |
| expr_69 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x78127c | 35 |
| expr_71 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | load | 0x781280 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c5, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x781280 | 37 |
| expr_75 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x781280 | 38 |
| expr_77 | ExprNode | (unique, 0x10000065, 8) (unique, 0x10000045, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x781280 | 39 |
| expr_79 | ExprNode | (unique, 0x10000085, 8) (unique, 0x10000065, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x781280 | 40 |
| expr_81 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x10000085, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x781280 | 41 |
| expr_83 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x100000a5, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | load | 0x781288 | 42 |
| expr_85 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x781288 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | call | 0x78128c | 44 |
| expr_89 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_90 | StmtNode | return | 0x78128c | 45 |
| expr_91 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x78128c | 46 |
| expr_93 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x781244 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 1 | 0x781248 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ad, 8) | exact |
| 2 | 0x781248 | (unique, 0x1000002d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x781248 | (unique, 0x1000004d, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (unique, 0x1000002d, 8), (const, 0x0, 8) | inferred |
| 4 | 0x781248 | (unique, 0x1000006d, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (unique, 0x1000004d, 8), (const, 0x0, 8) | inferred |
| 5 | 0x781248 | (unique, 0x1000008d, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (unique, 0x1000006d, 8), (const, 0x0, 8) | inferred |
| 6 | 0x781248 | (unique, 0x100000ad, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (unique, 0x1000008d, 8), (const, 0x0, 8) | inferred |
| 7 | 0x781250 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x781250 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x20, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8), (const, 0x8, 8) | inferred |
| 9 | 0x781254 | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 8), (const, 0x3, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 8), (const, 0x3, 8) | inferred |
| 10 | 0x781254 | return (register, 0x4000, 1) |  | (const, 0x1, 4), (register, 0x4000, 1) | inferred |
| 11 | 0x781254 | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 12 | 0x78125c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 13 | 0x78125c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 14 | 0x781260 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b5, 8) | exact |
| 15 | 0x781260 | (unique, 0x10000035, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x781260 | (unique, 0x10000055, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (unique, 0x10000035, 8), (const, 0x0, 8) | inferred |
| 17 | 0x781260 | (unique, 0x10000075, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (unique, 0x10000055, 8), (const, 0x0, 8) | inferred |
| 18 | 0x781260 | (unique, 0x10000095, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (unique, 0x10000075, 8), (const, 0x0, 8) | inferred |
| 19 | 0x781260 | (unique, 0x100000b5, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 20 | 0x781268 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x781268 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x20, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8), (const, 0x8, 8) | inferred |
| 22 | 0x78126c | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 8), (const, 0x5, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 8), (const, 0x5, 8) | inferred |
| 23 | 0x78126c | return (register, 0x4000, 1) |  | (const, 0x1, 4), (register, 0x4000, 1) | inferred |
| 24 | 0x78126c | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 25 | 0x781270 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000bd, 8) | exact |
| 26 | 0x781270 | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x781270 | (unique, 0x1000005d, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (unique, 0x1000003d, 8), (const, 0x0, 8) | inferred |
| 28 | 0x781270 | (unique, 0x1000007d, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (unique, 0x1000005d, 8), (const, 0x0, 8) | inferred |
| 29 | 0x781270 | (unique, 0x1000009d, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (unique, 0x1000007d, 8), (const, 0x0, 8) | inferred |
| 30 | 0x781270 | (unique, 0x100000bd, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 31 | 0x781278 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x781278 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x20, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8), (const, 0x8, 8) | inferred |
| 33 | 0x78127c | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 8), (const, 0x2, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 34 | 0x78127c | return (register, 0x4000, 1) |  | (const, 0x1, 4), (register, 0x4000, 1) | inferred |
| 35 | 0x78127c | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 36 | 0x781280 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c5, 8) | exact |
| 37 | 0x781280 | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x781280 | (unique, 0x10000065, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (unique, 0x10000045, 8), (const, 0x0, 8) | inferred |
| 39 | 0x781280 | (unique, 0x10000085, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (unique, 0x10000065, 8), (const, 0x0, 8) | inferred |
| 40 | 0x781280 | (unique, 0x100000a5, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (unique, 0x10000085, 8), (const, 0x0, 8) | inferred |
| 41 | 0x781280 | (unique, 0x100000c5, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (unique, 0x100000a5, 8), (const, 0x0, 8) | inferred |
| 42 | 0x781288 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x781288 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x20, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8), (const, 0x8, 8) | inferred |
| 44 | 0x78128c | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 8), (const, 0x4, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 45 | 0x78128c | return (register, 0x4000, 1) |  | (const, 0x1, 4), (register, 0x4000, 1) | inferred |
| 46 | 0x78128c | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x781228\n0x781244"]
    BB1["Block 1\n0x781258\n0x78125c"]
    BB2["Block 2\n0x781280\n0x78128c"]
    BB3["Block 3\n0x781270\n0x78127c"]
    BB4["Block 4\n0x781260\n0x78126c"]
    BB5["Block 5\n0x781248\n0x781254"]
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x781228 | 0x781244 | 0 | 5 |
| 1 | 0x781258 | 0x78125c | 1 | 0 |
| 2 | 0x781280 | 0x78128c | 1 | 0 |
| 3 | 0x781270 | 0x78127c | 1 | 0 |
| 4 | 0x781260 | 0x78126c | 1 | 0 |
| 5 | 0x781248 | 0x781254 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x781228\n0x781233"]
    BB1["Block 1\n0x781234\n0x781243"]
    BB2["Block 2\n0x781244\n0x781247"]
    BB3["Block 3\n0x781248\n0x781257"]
    BB4["Block 4\n0x781258\n0x78125f"]
    BB5["Block 5\n0x781260\n0x78126f"]
    BB6["Block 6\n0x781270\n0x78127f"]
    BB7["Block 7\n0x781280\n0x78128f"]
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
| 0 | 0x781228 | 0x781233 | 3 |
| 1 | 0x781234 | 0x781243 | 4 |
| 2 | 0x781244 | 0x781247 | 1 |
| 3 | 0x781248 | 0x781257 | 4 |
| 4 | 0x781258 | 0x78125f | 2 |
| 5 | 0x781260 | 0x78126f | 4 |
| 6 | 0x781270 | 0x78127f | 4 |
| 7 | 0x781280 | 0x78128f | 4 |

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
| indirect_branch | 0 | 0x781244 | None | unknown |  | branchind_only |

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
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsDoorFullyOpen["IsDoorFullyOpen"]
    None_callee[""]
    IsDoorFullyOpen --->|"indirect"| None_callee
    None_callee[""]
    IsDoorFullyOpen --->|"indirect"| None_callee
    None_callee[""]
    IsDoorFullyOpen --->|"indirect"| None_callee
    None_callee[""]
    IsDoorFullyOpen --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x781254` | Yes | No |  |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x78126c` | Yes | No |  |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x78127c` | Yes | No |  |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x78128c` | Yes | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884bd8` | — | — | INDIRECTION | No | Yes |
| `0x903688` | — | — | DATA | No | Yes |
| `0x93bc78` | — | — | DATA | No | Yes |
| `0x93c5f0` | — | — | DATA | No | Yes |
| `0x93c840` | — | — | DATA | No | Yes |
| `0x93ca90` | — | — | DATA | No | Yes |
| `0x93cce0` | — | — | DATA | No | Yes |
| `0x93cf30` | — | — | DATA | No | Yes |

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
