# Function: `IsDoorReady`

> **Qualified Name:** `CAutomobile::IsDoorReady`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7811b8` |
| **Signature** | `bool IsDoorReady(CAutomobile * this, uint32 iDoorIndex)` |
| **Return Type** | `bool` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x7811b8` .. `0x781227` |

## Function Metadata

**Comment:**

Automobile.h:273
DWARF DIE: 10dd63c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsDoorReady(CAutomobile * this, uint32 iDoorIndex)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7811b8
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: bool IsDoorReady(CAutomobile * this, uint32 iDoorIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: int | int
 * TYPE: bool | bool
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.h:273
   DWARF DIE: 10dd63c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsDoorReady(CAutomobile * this, uint32 iDoorIndex) */

bool __thiscall CAutomobile::IsDoorReady(CAutomobile *this,uint32 iDoorIndex)

{
  int iVar1;
  bool bVar2;
  
                    /* Unresolved local var: bool b@[???] */
  bVar2 = false;
  switch(iDoorIndex) {
  case 8:
                    /* WARNING: Could not recover jumptable at 0x007811e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable
              [0x1f])(this,3);
    return SUB41(iVar1,0);
  case 9:
                    /* WARNING: Could not recover jumptable at 0x007811f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable
              [0x1f])(this,5);
    return SUB41(iVar1,0);
  case 10:
                    /* WARNING: Could not recover jumptable at 0x00781208. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable
              [0x1f])(this,2);
    return SUB41(iVar1,0);
  case 0xb:
                    /* WARNING: Could not recover jumptable at 0x00781218. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable
              [0x1f])(this,4);
    return SUB41(iVar1,0);
  case 0x12:
    bVar2 = true;
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7811c0` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x7811d8` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 2 | `0x7811dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ad, 8)` | Load value from memory address |
| 3 | `0x7811dc` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7811dc` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(unique, 0x1000002d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7811dc` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(unique, 0x1000004d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7811dc` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(unique, 0x1000006d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7811dc` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0x1000008d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7811e4` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x7811e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x7811e8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (const, 0x3, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x7811e8` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 1)` | Return from current function |
| 12 | `0x7811e8` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x7811ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b5, 8)` | Load value from memory address |
| 14 | `0x7811ec` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7811ec` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(unique, 0x10000035, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7811ec` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(unique, 0x10000055, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7811ec` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(unique, 0x10000075, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7811ec` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7811f4` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x7811f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x7811f8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (const, 0x5, 8)` | Indirect (virtual/computed) function call |
| 22 | `0x7811f8` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 1)` | Return from current function |
| 23 | `0x7811f8` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 24 | `0x7811fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000bd, 8)` | Load value from memory address |
| 25 | `0x7811fc` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7811fc` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(unique, 0x1000003d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7811fc` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(unique, 0x1000005d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7811fc` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(unique, 0x1000007d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7811fc` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x781204` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x781204` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x781208` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (const, 0x2, 8)` | Indirect (virtual/computed) function call |
| 33 | `0x781208` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 1)` | Return from current function |
| 34 | `0x781208` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 35 | `0x78120c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c5, 8)` | Load value from memory address |
| 36 | `0x78120c` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x78120c` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(unique, 0x10000045, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x78120c` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(unique, 0x10000065, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x78120c` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(unique, 0x10000085, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x78120c` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(unique, 0x100000a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x781214` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x781214` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x781218` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (const, 0x4, 8)` | Indirect (virtual/computed) function call |
| 44 | `0x781218` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 1)` | Return from current function |
| 45 | `0x781218` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 46 | `0x78121c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 47 | `0x781220` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x781224` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 49 | `0x781224` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iDoorIndex | (register, 0x4008, 4) | ? | — | 39 | 39 | 0 |
| this | (register, 0x4000, 8) | ? | — | 50 | 203 | 153 |
| iVar1 | (register, 0x4000, 4) | ? | — | 50 | 141 | 91 |
| iVar1 | (register, 0x4000, 4) | ? | — | 57 | 142 | 85 |
| iVar1 | (register, 0x4000, 4) | ? | — | 64 | 143 | 79 |
| iVar1 | (register, 0x4000, 4) | ? | — | 73 | 144 | 71 |
| bVar2 | (register, 0x4040, 1) | ? | — | 140 | 199 | 59 |
| bVar2 | (register, 0x4040, 1) | ? | — | 197 | 199 | 2 |
| bVar2 | (register, 0x4040, 1) | ? | — | 198 | 199 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iDoorIndex | typedef uint32 dword | 1 |
| this | CAutomobile * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (register, 0x4040, 1) | 0x781220 | COPY@0x781224 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 23

## Decompiler AST

Nodes: 108 | Edges: 107

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7811b8 | — |
| block_1 | BlockNode | B1 | 0x78121c | — |
| block_2 | BlockNode | B2 | 0x781220 | — |
| block_3 | BlockNode | B3 | 0x78120c | — |
| block_4 | BlockNode | B4 | 0x7811fc | — |
| block_5 | BlockNode | B5 | 0x7811ec | — |
| block_6 | BlockNode | B6 | 0x7811dc | — |
| stmt_0 | StmtNode | assignment | 0x7811c0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x7811d8 | 1 |
| expr_3 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | load | 0x7811dc | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ad, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7811dc | 3 |
| expr_7 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7811dc | 4 |
| expr_9 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x1000002d, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7811dc | 5 |
| expr_11 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x1000004d, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7811dc | 6 |
| expr_13 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x1000006d, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7811dc | 7 |
| expr_15 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x1000008d, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x7811e4 | 8 |
| expr_17 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7811e4 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1f, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x7811e8 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_22 | StmtNode | return | 0x7811e8 | 11 |
| expr_23 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7811e8 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | load | 0x7811ec | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b5, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7811ec | 14 |
| expr_29 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7811ec | 15 |
| expr_31 | ExprNode | (unique, 0x10000055, 8) (unique, 0x10000035, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7811ec | 16 |
| expr_33 | ExprNode | (unique, 0x10000075, 8) (unique, 0x10000055, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7811ec | 17 |
| expr_35 | ExprNode | (unique, 0x10000095, 8) (unique, 0x10000075, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7811ec | 18 |
| expr_37 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x7811f4 | 19 |
| expr_39 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7811f4 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1f, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x7811f8 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_44 | StmtNode | return | 0x7811f8 | 22 |
| expr_45 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7811f8 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | load | 0x7811fc | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000bd, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7811fc | 25 |
| expr_51 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7811fc | 26 |
| expr_53 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x1000003d, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7811fc | 27 |
| expr_55 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x1000005d, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7811fc | 28 |
| expr_57 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x1000007d, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7811fc | 29 |
| expr_59 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x781204 | 30 |
| expr_61 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x781204 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1f, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | call | 0x781208 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_66 | StmtNode | return | 0x781208 | 33 |
| expr_67 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x781208 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | load | 0x78120c | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c5, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x78120c | 36 |
| expr_73 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x78120c | 37 |
| expr_75 | ExprNode | (unique, 0x10000065, 8) (unique, 0x10000045, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x78120c | 38 |
| expr_77 | ExprNode | (unique, 0x10000085, 8) (unique, 0x10000065, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x78120c | 39 |
| expr_79 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x10000085, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x78120c | 40 |
| expr_81 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x100000a5, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | load | 0x781214 | 41 |
| expr_83 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x781214 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1f, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | call | 0x781218 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_88 | StmtNode | return | 0x781218 | 44 |
| expr_89 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x781218 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x78121c | 46 |
| expr_93 | ExprNode | (register, 0x4040, 1) (const, 0x1, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x781220 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (register, 0x4040, 1) | — | — |
| stmt_96 | StmtNode | return | 0x781224 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x781224 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7811c0 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x7811d8 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 2 | 0x7811dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ad, 8) | exact |
| 3 | 0x7811dc | (unique, 0x1000002d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7811dc | (unique, 0x1000004d, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (unique, 0x1000002d, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7811dc | (unique, 0x1000006d, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (unique, 0x1000004d, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7811dc | (unique, 0x1000008d, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (unique, 0x1000006d, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7811dc | (unique, 0x100000ad, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (unique, 0x1000008d, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7811e4 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x7811e4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1f, 8), (const, 0x8, 8) | inferred |
| 10 | 0x7811e8 | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 8), (const, 0x3, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 8), (const, 0x3, 8) | inferred |
| 11 | 0x7811e8 | return (register, 0x4000, 1) |  | (const, 0x1, 4), (register, 0x4000, 1) | inferred |
| 12 | 0x7811e8 | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 13 | 0x7811ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b5, 8) | exact |
| 14 | 0x7811ec | (unique, 0x10000035, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7811ec | (unique, 0x10000055, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (unique, 0x10000035, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7811ec | (unique, 0x10000075, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (unique, 0x10000055, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7811ec | (unique, 0x10000095, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (unique, 0x10000075, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7811ec | (unique, 0x100000b5, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7811f4 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x7811f4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1f, 8), (const, 0x8, 8) | inferred |
| 21 | 0x7811f8 | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 8), (const, 0x5, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 8), (const, 0x5, 8) | inferred |
| 22 | 0x7811f8 | return (register, 0x4000, 1) |  | (const, 0x1, 4), (register, 0x4000, 1) | inferred |
| 23 | 0x7811f8 | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 24 | 0x7811fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000bd, 8) | exact |
| 25 | 0x7811fc | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7811fc | (unique, 0x1000005d, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (unique, 0x1000003d, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7811fc | (unique, 0x1000007d, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (unique, 0x1000005d, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7811fc | (unique, 0x1000009d, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (unique, 0x1000007d, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7811fc | (unique, 0x100000bd, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 30 | 0x781204 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x781204 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1f, 8), (const, 0x8, 8) | inferred |
| 32 | 0x781208 | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 8), (const, 0x2, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 33 | 0x781208 | return (register, 0x4000, 1) |  | (const, 0x1, 4), (register, 0x4000, 1) | inferred |
| 34 | 0x781208 | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 35 | 0x78120c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c5, 8) | exact |
| 36 | 0x78120c | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x78120c | (unique, 0x10000065, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (unique, 0x10000045, 8), (const, 0x0, 8) | inferred |
| 38 | 0x78120c | (unique, 0x10000085, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (unique, 0x10000065, 8), (const, 0x0, 8) | inferred |
| 39 | 0x78120c | (unique, 0x100000a5, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (unique, 0x10000085, 8), (const, 0x0, 8) | inferred |
| 40 | 0x78120c | (unique, 0x100000c5, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (unique, 0x100000a5, 8), (const, 0x0, 8) | inferred |
| 41 | 0x781214 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x781214 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1f, 8), (const, 0x8, 8) | inferred |
| 43 | 0x781218 | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 8), (const, 0x4, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 44 | 0x781218 | return (register, 0x4000, 1) |  | (const, 0x1, 4), (register, 0x4000, 1) | inferred |
| 45 | 0x781218 | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 46 | 0x78121c | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 47 | 0x781220 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 48 | 0x781224 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 49 | 0x781224 | (register, 0x4000, 1) = copy((register, 0x4040, 1)) | (register, 0x4000, 1) | (register, 0x4040, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7811b8\n0x7811d8"]
    BB1["Block 1\n0x78121c\n0x78121c"]
    BB2["Block 2\n0x781220\n0x781224"]
    BB3["Block 3\n0x78120c\n0x781218"]
    BB4["Block 4\n0x7811fc\n0x781208"]
    BB5["Block 5\n0x7811ec\n0x7811f8"]
    BB6["Block 6\n0x7811dc\n0x7811e8"]
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7811b8 | 0x7811d8 | 0 | 6 |
| 1 | 0x78121c | 0x78121c | 1 | 1 |
| 2 | 0x781220 | 0x781224 | 2 | 0 |
| 3 | 0x78120c | 0x781218 | 1 | 0 |
| 4 | 0x7811fc | 0x781208 | 1 | 0 |
| 5 | 0x7811ec | 0x7811f8 | 1 | 0 |
| 6 | 0x7811dc | 0x7811e8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7811b8\n0x7811c7"]
    BB1["Block 1\n0x7811c8\n0x7811d7"]
    BB2["Block 2\n0x7811d8\n0x7811db"]
    BB3["Block 3\n0x7811dc\n0x7811eb"]
    BB4["Block 4\n0x7811ec\n0x7811fb"]
    BB5["Block 5\n0x7811fc\n0x78120b"]
    BB6["Block 6\n0x78120c\n0x78121b"]
    BB7["Block 7\n0x78121c\n0x78121f"]
    BB8["Block 8\n0x781220\n0x781227"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB8
    BB2 -->|"COMPUTED JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7811b8 | 0x7811c7 | 4 |
| 1 | 0x7811c8 | 0x7811d7 | 4 |
| 2 | 0x7811d8 | 0x7811db | 1 |
| 3 | 0x7811dc | 0x7811eb | 4 |
| 4 | 0x7811ec | 0x7811fb | 4 |
| 5 | 0x7811fc | 0x78120b | 4 |
| 6 | 0x78120c | 0x78121b | 4 |
| 7 | 0x78121c | 0x78121f | 1 |
| 8 | 0x781220 | 0x781227 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 6 | 0..5 | 6, 5, 4, 3, 2, 1 | out_edges=6 |
| indirect_branch | 0 | 0x7811d8 | None | unknown |  | branchind_only |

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
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsDoorReady["IsDoorReady"]
    None_callee[""]
    IsDoorReady --->|"indirect"| None_callee
    None_callee[""]
    IsDoorReady --->|"indirect"| None_callee
    None_callee[""]
    IsDoorReady --->|"indirect"| None_callee
    None_callee[""]
    IsDoorReady --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x7811e8` | Yes | No |  |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x7811f8` | Yes | No |  |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x781208` | Yes | No |  |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x781218` | Yes | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884bd0` | — | — | INDIRECTION | No | Yes |
| `0x903670` | — | — | DATA | No | Yes |
| `0x93bc70` | — | — | DATA | No | Yes |
| `0x93c5e8` | — | — | DATA | No | Yes |
| `0x93c838` | — | — | DATA | No | Yes |
| `0x93ca88` | — | — | DATA | No | Yes |
| `0x93ccd8` | — | — | DATA | No | Yes |
| `0x93cf28` | — | — | DATA | No | Yes |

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
