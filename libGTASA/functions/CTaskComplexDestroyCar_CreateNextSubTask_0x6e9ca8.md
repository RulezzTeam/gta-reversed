# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexDestroyCar::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e9ca8` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexDestroyCar * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexDestroyCar` |
| **Class** | `CTaskComplexDestroyCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x6e9ca8` .. `0x6e9d53` |

## Function Metadata

**Comment:**

TaskAttack.cpp:8808
DWARF DIE: eb6b65
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexDestroyCar * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e9ca8
 * Qualified namespace: CTaskComplexDestroyCar
 * Class / struct (namespace): CTaskComplexDestroyCar
 * Signature: CTask * CreateNextSubTask(CTaskComplexDestroyCar * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: IsTypeMelee @ 0x3230d0 | CWeapon
 * CALLEE: CreateSubTask @ 0x6e9d54 | CTaskComplexDestroyCar
 * TYPE: int | int
 * TYPE: CTaskComplexDestroyCar * | CTaskComplexDestroyCar
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:8808
   DWARF DIE: eb6b65
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexDestroyCar * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexDestroyCar::CreateNextSubTask(CTaskComplexDestroyCar *this,CPed *pPed)

{
  bool bVar1;
  int iVar2;
  CTask *pCVar3;
  int iSubTaskType;
  
                    /* Unresolved local var: CTask * p@[???] */
  iVar2 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  iSubTaskType = 0x516;
  if (iVar2 < 0x3ec) {
    if (iVar2 != 0xd0) {
      if ((iVar2 != 0x2bf) && (iVar2 != 0x2c0)) {
        return (CTask *)0x0;
      }
      bVar1 = CWeapon::IsTypeMelee(pPed->m_WeaponSlots + pPed->m_nCurrentWeapon);
      iSubTaskType = 0x3ec;
      if (!bVar1) {
        iSubTaskType = 0x3ed;
      }
    }
  }
  else if ((4 < iVar2 - 0x3ecU) || ((1 << (ulong)(iVar2 - 0x3ecU & 0x1f) & 0x13U) == 0)) {
    return (CTask *)0x0;
  }
  pCVar3 = CreateSubTask(this,iSubTaskType,(CPed *)0x0);
  return pCVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e9cb8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6e9cb8` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6e9cb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000036, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6e9cc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000046, 8)` | Load value from memory address |
| 4 | `0x6e9cc0` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6e9cc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x6e9cc4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6e9cc8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x6e9cd0` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 9 | `0x6e9cd4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x3ec, 4)` | Signed integer less-than (<) |
| 10 | `0x6e9cd4` | **CBRANCH** | `` | `(ram, 0x6e9d10, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6e9cd8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xd0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x6e9cdc` | **CBRANCH** | `` | `(ram, 0x6e9d30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6e9ce0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2bf, 4)` | Integer inequality comparison (!=) |
| 14 | `0x6e9ce4` | **CBRANCH** | `` | `(ram, 0x6e9cf0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6e9ce8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x6e9cec` | **CBRANCH** | `` | `(ram, 0x6e9d44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6e9cf0` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x6e9cf0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 19 | `0x6e9cf0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6e9cf8` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6e9cf8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000066, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x6e9cfc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 23 | `0x6e9d08` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000035, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6e9d08` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x3ed, 4)` | Direct copy/assignment of a value |
| 25 | `0x6e9d08` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3ec, 4)` | Direct copy/assignment of a value |
| 26 | `0x6e9d08` | **BOOL_NEGATE** | `(unique, 0x10000035, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 27 | `0x6e9d10` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x3ec, 4)` | Integer subtraction |
| 28 | `0x6e9d18` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x4, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 29 | `0x6e9d18` | **CBRANCH** | `` | `(ram, 0x6e9d44, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6e9d20` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 31 | `0x6e9d20` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 32 | `0x6e9d20` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 33 | `0x6e9d28` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x13, 4)` | Bitwise AND |
| 34 | `0x6e9d2c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 35 | `0x6e9d2c` | **CBRANCH** | `` | `(ram, 0x6e9d44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6e9d30` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x6e9d40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6e9d54, 8), (register, 0x4000, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 38 | `0x6e9d40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 39 | `0x6e9d48` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 40 | `0x6e9d48` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 41 | `0x6e9d50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 42 | `0x6e9d50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iSubTaskType | (unique, 0x34700, 4) | ? | — | 110 | 327 | 217 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 128 | 327 | 199 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 327 | 328 | 1 |
| iSubTaskType | (register, 0x4040, 4) | ? | — | 299 | 327 | 28 |
| this | (register, 0x4000, 8) | ? | — | 128 | 353 | 225 |
| bVar1 | (register, 0x4000, 1) | ? | — | 98 | 352 | 254 |
| iVar2 | (register, 0x4000, 4) | ? | — | 29 | 146 | 117 |
| pPed | (register, 0x4008, 8) | ? | — | 356 | 359 | 3 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 128 | 129 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexDestroyCar * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexDestroyCar * | (register, 0x4000, 8) |
| pCVar3 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iSubTaskType | (register, 0x4008, 4) | 0x6e9d30 | CALL@0x6e9d40 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 23

## Decompiler AST

Nodes: 98 | Edges: 97

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e9ca8 | — |
| block_1 | BlockNode | B1 | 0x6e9d10 | — |
| block_2 | BlockNode | B2 | 0x6e9d1c | — |
| block_3 | BlockNode | B3 | 0x6e9d44 | — |
| block_4 | BlockNode | B4 | 0x6e9cd8 | — |
| block_5 | BlockNode | B5 | 0x6e9ce0 | — |
| block_6 | BlockNode | B6 | 0x6e9ce8 | — |
| block_7 | BlockNode | B7 | 0x6e9d44 | — |
| block_8 | BlockNode | B8 | 0x6e9cf0 | — |
| block_9 | BlockNode | B9 | 0x6e9d08 | — |
| block_10 | BlockNode | B10 | 0x6e9d30 | — |
| stmt_0 | StmtNode | load | 0x6e9cb8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e9cb8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6e9cb8 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000036, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6e9cc0 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000046, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6e9cc0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6e9cc4 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6e9cc4 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6e9cc8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6e9cd0 | 8 |
| expr_17 | ExprNode | (register, 0x4008, 4) (const, 0x516, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6e9cd4 | 9 |
| expr_19 | ExprNode | (unique, 0x2800, 1) (register, 0x4000, 4), (const, 0x3ec, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x6e9cd4 | 10 |
| expr_21 | ExprNode | None (ram, 0x6e9d10, 1), (unique, 0x2800, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6e9cd8 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xd0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x6e9cdc | 12 |
| expr_25 | ExprNode | None (ram, 0x6e9d30, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6e9ce0 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2bf, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x6e9ce4 | 14 |
| expr_29 | ExprNode | None (ram, 0x6e9cf0, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6e9ce8 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x6e9cec | 16 |
| expr_33 | ExprNode | None (ram, 0x6e9d44, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | load | 0x6e9cf0 | 17 |
| expr_35 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6e9cf0 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6e9cf0 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6e9cf8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000066, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6e9cf8 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000066, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_44 | StmtNode | call | 0x6e9cfc | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (ram, 0x3230d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x6e9d08 | 23 |
| expr_47 | ExprNode | None (const, 0x2, 1), (unique, 0x10000035, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6e9d08 | 24 |
| expr_49 | ExprNode | (unique, 0x34700, 4) (const, 0x3ed, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6e9d08 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 4) (const, 0x3ec, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6e9d08 | 26 |
| expr_53 | ExprNode | (unique, 0x10000035, 1) (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6e9d10 | 27 |
| expr_55 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x3ec, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6e9d18 | 28 |
| expr_57 | ExprNode | (unique, 0x1d00, 1) (const, 0x4, 4), (unique, 0x78c00, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x6e9d18 | 29 |
| expr_59 | ExprNode | None (ram, 0x6e9d44, 1), (unique, 0x1d00, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6e9d20 | 30 |
| expr_61 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x78c00, 4), (const, 0x1f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6e9d20 | 31 |
| expr_63 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6e9d20 | 32 |
| expr_65 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6e9d28 | 33 |
| expr_67 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x13, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6e9d2c | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x6e9d2c | 35 |
| expr_71 | ExprNode | None (ram, 0x6e9d44, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6e9d30 | 36 |
| expr_73 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (register... | — | — |
| stmt_74 | StmtNode | call | 0x6e9d40 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (ram, 0x6e9d54, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_76 | StmtNode | return | 0x6e9d40 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6e9d48 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6e9d48 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | return | 0x6e9d50 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | return | 0x6e9d50 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e9cb8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6e9cb8 | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6e9cb8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000036, 8), (const, 0x10, 8) | inferred |
| 3 | 0x6e9cc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000046, 8) | exact |
| 4 | 0x6e9cc0 | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6e9cc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x6e9cc4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x6e9cc8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x6e9cd0 | (register, 0x4008, 4) = copy((const, 0x516, 4)) | (register, 0x4008, 4) | (const, 0x516, 4) | inferred |
| 9 | 0x6e9cd4 | (unique, 0x2800, 1) = int_sless((register, 0x4000, 4), (const, 0x3ec, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0x3ec, 4) | inferred |
| 10 | 0x6e9cd4 | if ((unique, 0x2800, 1)) goto (ram, 0x6e9d10, 1) |  | (ram, 0x6e9d10, 1), (unique, 0x2800, 1) | inferred |
| 11 | 0x6e9cd8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xd0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xd0, 4) | inferred |
| 12 | 0x6e9cdc | if ((register, 0x108, 1)) goto (ram, 0x6e9d30, 1) |  | (ram, 0x6e9d30, 1), (register, 0x108, 1) | inferred |
| 13 | 0x6e9ce0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2bf, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2bf, 4) | inferred |
| 14 | 0x6e9ce4 | if ((register, 0x108, 1)) goto (ram, 0x6e9cf0, 1) |  | (ram, 0x6e9cf0, 1), (register, 0x108, 1) | inferred |
| 15 | 0x6e9ce8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2c0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c0, 4) | inferred |
| 16 | 0x6e9cec | if ((register, 0x108, 1)) goto (ram, 0x6e9d44, 1) |  | (ram, 0x6e9d44, 1), (register, 0x108, 1) | inferred |
| 17 | 0x6e9cf0 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x6e9cf0 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 19 | 0x6e9cf0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 20 | 0x6e9cf8 | (unique, 0x10000066, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x10000066, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 21 | 0x6e9cf8 | (unique, 0x23700, 8) = ptradd((unique, 0x10000066, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000066, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 22 | 0x6e9cfc | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 23 | 0x6e9d08 | if ((unique, 0x10000035, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000035, 1) | inferred |
| 24 | 0x6e9d08 | (unique, 0x34700, 4) = copy((const, 0x3ed, 4)) | (unique, 0x34700, 4) | (const, 0x3ed, 4) | inferred |
| 25 | 0x6e9d08 | (register, 0x4040, 4) = copy((const, 0x3ec, 4)) | (register, 0x4040, 4) | (const, 0x3ec, 4) | inferred |
| 26 | 0x6e9d08 | (unique, 0x10000035, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000035, 1) | (register, 0x4000, 1) | inferred |
| 27 | 0x6e9d10 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x3ec, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x3ec, 4) | exact |
| 28 | 0x6e9d18 | (unique, 0x1d00, 1) = int_less((const, 0x4, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x4, 4), (unique, 0x78c00, 4) | inferred |
| 29 | 0x6e9d18 | if ((unique, 0x1d00, 1)) goto (ram, 0x6e9d44, 1) |  | (ram, 0x6e9d44, 1), (unique, 0x1d00, 1) | inferred |
| 30 | 0x6e9d20 | (unique, 0x4ee00, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 31 | 0x6e9d20 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 32 | 0x6e9d20 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 33 | 0x6e9d28 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x13, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x13, 4) | inferred |
| 34 | 0x6e9d2c | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 35 | 0x6e9d2c | if ((unique, 0x31500, 1)) goto (ram, 0x6e9d44, 1) |  | (ram, 0x6e9d44, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x6e9d30 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4040, 4), (unique, 0x34700, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4040, 4)... | inferred |
| 37 | 0x6e9d40 | (register, 0x4000, 8) = (ram, 0x6e9d54, 8)((register, 0x4000, 8), (register, 0x4008, 4), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x6e9d54, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 38 | 0x6e9d40 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x6e9d48 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 40 | 0x6e9d48 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 41 | 0x6e9d50 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x6e9d50 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x6e9ca8\n0x6e9cd4"]
    BB1["Block 1\n0x6e9d10\n0x6e9d18"]
    BB2["Block 2\n0x6e9d1c\n0x6e9d2c"]
    BB3["Block 3\n0x6e9d44\n0x6e9d50"]
    BB4["Block 4\n0x6e9cd8\n0x6e9cdc"]
    BB5["Block 5\n0x6e9ce0\n0x6e9ce4"]
    BB6["Block 6\n0x6e9ce8\n0x6e9cec"]
    BB7["Block 7\n0x6e9d44\n0x6e9d50"]
    BB8["Block 8\n0x6e9cf0\n0x6e9d08"]
    BB9["Block 9\n0x6e9d08\n0x6e9d08"]
    BB10["Block 10\n0x6e9d30\n0x6e9d40"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e9ca8 | 0x6e9cd4 | 0 | 2 |
| 1 | 0x6e9d10 | 0x6e9d18 | 1 | 2 |
| 2 | 0x6e9d1c | 0x6e9d2c | 1 | 2 |
| 3 | 0x6e9d44 | 0x6e9d50 | 2 | 0 |
| 4 | 0x6e9cd8 | 0x6e9cdc | 1 | 2 |
| 5 | 0x6e9ce0 | 0x6e9ce4 | 1 | 2 |
| 6 | 0x6e9ce8 | 0x6e9cec | 1 | 2 |
| 7 | 0x6e9d44 | 0x6e9d50 | 1 | 0 |
| 8 | 0x6e9cf0 | 0x6e9d08 | 2 | 2 |
| 9 | 0x6e9d08 | 0x6e9d08 | 1 | 1 |
| 10 | 0x6e9d30 | 0x6e9d40 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x6e9ca8\n0x6e9cd7"]
    BB1["Block 1\n0x6e9cd8\n0x6e9cdf"]
    BB2["Block 2\n0x6e9ce0\n0x6e9ce7"]
    BB3["Block 3\n0x6e9ce8\n0x6e9cef"]
    BB4["Block 4\n0x6e9cf0\n0x6e9d0f"]
    BB5["Block 5\n0x6e9d10\n0x6e9d1b"]
    BB6["Block 6\n0x6e9d1c\n0x6e9d2f"]
    BB7["Block 7\n0x6e9d30\n0x6e9d43"]
    BB8["Block 8\n0x6e9d44\n0x6e9d53"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e9ca8 | 0x6e9cd7 | 12 |
| 1 | 0x6e9cd8 | 0x6e9cdf | 2 |
| 2 | 0x6e9ce0 | 0x6e9ce7 | 2 |
| 3 | 0x6e9ce8 | 0x6e9cef | 2 |
| 4 | 0x6e9cf0 | 0x6e9d0f | 8 |
| 5 | 0x6e9d10 | 0x6e9d1b | 3 |
| 6 | 0x6e9d1c | 0x6e9d2f | 5 |
| 7 | 0x6e9d30 | 0x6e9d43 | 5 |
| 8 | 0x6e9d44 | 0x6e9d53 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 0 | 7 |
| 5 | 8 |
| 8 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexDestroyCar * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (ram, 0x6e9d54, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    IsTypeMelee_callee["IsTypeMelee"]
    CreateNextSubTask -->|"call"| IsTypeMelee_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateNextSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6e9cc8` | Yes | No |  |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x6e9cfc` | No | Yes | IsTypeMelee |
| `CreateSubTask` | `CTaskComplexDestroyCar` | `0x6e9d54` | `0x6e9d40` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f0e8` | — | — | INDIRECTION | No | Yes |
| `0x8ebf00` | — | — | DATA | No | Yes |
| `0x933f28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexDestroyCar::CreateNextSubTask | CTaskComplexDestroyCar | WRITE | Yes | Yes |

## Class Context: `CTaskComplexDestroyCar`

```mermaid
classDiagram
    class CTaskComplexDestroyCar {
        CTaskComplex super_CTaskComplex
        bool m_bNewTarget
        CVehicle * m_pTargetVehicle
        uint32 m_nDuckingConditions
        uint32 m_nTimeToDuck
        CreateTask()
        CTaskComplexDestroyCar()
        CreateTask()
        CTaskComplexDestroyCar()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933ec8`
