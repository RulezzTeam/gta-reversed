# Function: `PedCreationDistMultiplier`

> **Qualified Name:** `CPopulation::PedCreationDistMultiplier`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ccf84` |
| **Signature** | `float PedCreationDistMultiplier(void)` |
| **Return Type** | `float` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x6ccf84` .. `0x6cd027` |

## Function Metadata

**Comment:**

Population.cpp:3602
DWARF DIE: e40154
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ccf84
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: float PedCreationDistMultiplier(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Population.cpp:3602
   DWARF DIE: e40154
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

float CPopulation::PedCreationDistMultiplier(void)

{
  CVehicle *pCVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  pCVar1 = FindPlayerVehicle(-1,false);
  if (pCVar1 == (CVehicle *)0x0) {
    fVar2 = 1.0;
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: float Speed@[???]
                       Unresolved local var: float Result@[???] */
    pCVar1 = FindPlayerVehicle(-1,false);
    fVar2 = (pCVar1->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
    pCVar1 = FindPlayerVehicle(-1,false);
    fVar3 = (pCVar1->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
    pCVar1 = FindPlayerVehicle(-1,false);
    fVar4 = (pCVar1->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
    pCVar1 = FindPlayerVehicle(-1,false);
    fVar2 = SQRT(fVar4 * (pCVar1->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y + fVar3 * fVar2) +
            -0.1 + 1.0;
    if (fVar2 <= 1.0) {
      fVar2 = 1.0;
    }
    fVar2 = (float)NEON_fminnm(fVar2,0x3fc00000);
  }
  return fVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ccf9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1 | `0x6ccfa0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x6ccfa0` | **CBRANCH** | `` | `(ram, 0x6cd014, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x6ccfac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 4 | `0x6ccfb0` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x1000007e, 8)` | Load value from memory address |
| 5 | `0x6ccfb0` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6ccfb0` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6ccfb0` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(unique, 0x1000003e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6ccfb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000002e, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6ccfbc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 10 | `0x6ccfc0` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1000008e, 8)` | Load value from memory address |
| 11 | `0x6ccfc0` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6ccfc0` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6ccfc0` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(unique, 0x10000056, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6ccfc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000046, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6ccfcc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 16 | `0x6ccfd0` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x6ccfd0` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6ccfd0` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(unique, 0x1000005e, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6ccfd0` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(unique, 0x1000009e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6ccfd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000be, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6ccfdc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 22 | `0x6ccfe0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x6ccfe0` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6ccfe0` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(unique, 0x1000006e, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6ccfe0` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(unique, 0x100000ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6ccfe0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ce, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6ccff0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 28 | `0x6ccff4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 29 | `0x6ccff4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 30 | `0x6ccff8` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 31 | `0x6ccffc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbdcccccd, 4)` | Floating-point addition |
| 32 | `0x6cd000` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 33 | `0x6cd004` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 34 | `0x6cd004` | **CBRANCH** | `` | `(ram, 0x6cd008, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6cd004` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 36 | `0x6cd008` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x6cd00c` | **CALLOTHER** | `(unique, 0x100000ee, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3fc00000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 38 | `0x6cd00c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100000ee, 4)` | Type cast without changing bit representation |
| 39 | `0x6cd010` | **BRANCH** | `` | `(ram, 0x6cd018, 1)` | Unconditional jump to target address |
| 40 | `0x6cd014` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 41 | `0x6cd018` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x6cd024` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar4 | (register, 0x5140, 4) | ? | — | 54 | 82 | 28 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 23 | 24 | 1 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 30 | 429 | 399 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 41 | 432 | 391 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 52 | 435 | 383 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 63 | 437 | 374 |
| fVar3 | (register, 0x5120, 4) | ? | — | 43 | 87 | 44 |
| fVar2 | (register, 0x5000, 4) | ? | — | 146 | 225 | 79 |
| fVar2 | (register, 0x5000, 4) | ? | — | 225 | 453 | 228 |
| fVar2 | (register, 0x5000, 4) | ? | — | 147 | 225 | 78 |
| fVar2 | (register, 0x5000, 4) | ? | — | 121 | 226 | 105 |
| fVar2 | (register, 0x5000, 4) | ? | — | 99 | 226 | 127 |
| fVar2 | (register, 0x5000, 4) | ? | — | 111 | 226 | 115 |
| fVar2 | (register, 0x5100, 4) | ? | — | 32 | 87 | 55 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | 0x6cd018 | RETURN@0x6cd024 |
| fVar2 | (register, 0x5000, 4) | 0x6cd008 | CALLOTHER@0x6cd00c |

### SSA Def-Use Graph

Nodes: 14 | Edges: 29

## Decompiler AST

Nodes: 93 | Edges: 92

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ccf84 | — |
| block_1 | BlockNode | B1 | 0x6cd014 | — |
| block_2 | BlockNode | B2 | 0x6ccfa4 | — |
| block_3 | BlockNode | B3 | 0x6cd004 | — |
| block_4 | BlockNode | B4 | 0x6cd008 | — |
| block_5 | BlockNode | B5 | 0x6cd018 | — |
| stmt_0 | StmtNode | call | 0x6ccf9c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_2 | StmtNode | assignment | 0x6ccfa0 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x6ccfa0 | 2 |
| expr_5 | ExprNode | None (ram, 0x6cd014, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | call | 0x6ccfac | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_8 | StmtNode | load | 0x6ccfb0 | 4 |
| expr_9 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x1000007e, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ccfb0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ccfb0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000003e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ccfb0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x1000003e, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ccfb0 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000002e, 8), (const, 0x68, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6ccfbc | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_20 | StmtNode | load | 0x6ccfc0 | 10 |
| expr_21 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x1000008e, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ccfc0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ccfc0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000056, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ccfc0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x10000056, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ccfc0 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000046, 8), (const, 0x68, 8) | — | — |
| stmt_30 | StmtNode | call | 0x6ccfcc | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_32 | StmtNode | load | 0x6ccfd0 | 16 |
| expr_33 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ccfd0 | 17 |
| expr_35 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ccfd0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x1000005e, 8), (const, 0x68, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ccfd0 | 19 |
| expr_39 | ExprNode | (unique, 0x100000be, 8) (unique, 0x1000009e, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ccfd0 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000be, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | call | 0x6ccfdc | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_44 | StmtNode | load | 0x6ccfe0 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ccfe0 | 23 |
| expr_47 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ccfe0 | 24 |
| expr_49 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x1000006e, 8), (const, 0x68, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ccfe0 | 25 |
| expr_51 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x100000ae, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ccfe0 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ce, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ccff0 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6ccff4 | 28 |
| expr_57 | ExprNode | (unique, 0x176400, 4) (register, 0x5120, 4), (register, 0x5100, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6ccff4 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6ccff8 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ccffc | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbdcccccd, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6cd000 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6cd004 | 33 |
| expr_67 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x6cd004 | 34 |
| expr_69 | ExprNode | None (ram, 0x6cd008, 1), (unique, 0x177b00, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x6cd004 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6cd008 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | call | 0x6cd00c | 37 |
| expr_75 | ExprNode | (unique, 0x100000ee, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_76 | StmtNode | assignment | 0x6cd00c | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (unique, 0x100000ee, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x6cd010 | 39 |
| expr_79 | ExprNode | None (ram, 0x6cd018, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6cd014 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6cd018 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | return | 0x6cd024 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ccf9c | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 1 | 0x6ccfa0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6ccfa0 | if ((unique, 0x31600, 1)) goto (ram, 0x6cd014, 1) |  | (ram, 0x6cd014, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x6ccfac | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 4 | 0x6ccfb0 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x1000007e, 8) | exact |
| 5 | 0x6ccfb0 | (unique, 0x1000002e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6ccfb0 | (unique, 0x1000003e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6ccfb0 | (unique, 0x1000007e, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (unique, 0x1000003e, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6ccfb0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000002e, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x1000002e, 8), (const, 0x68, 8) | inferred |
| 9 | 0x6ccfbc | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 10 | 0x6ccfc0 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1000008e, 8) | exact |
| 11 | 0x6ccfc0 | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6ccfc0 | (unique, 0x10000056, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6ccfc0 | (unique, 0x1000008e, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (unique, 0x10000056, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6ccfc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x10000046, 8), (const, 0x68, 8) | inferred |
| 15 | 0x6ccfcc | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 16 | 0x6ccfd0 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x6ccfd0 | (unique, 0x1000005e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6ccfd0 | (unique, 0x1000009e, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x68, 8)) | (unique, 0x1000009e, 8) | (unique, 0x1000005e, 8), (const, 0x68, 8) | inferred |
| 19 | 0x6ccfd0 | (unique, 0x100000be, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (unique, 0x1000009e, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6ccfd0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000be, 8), (const, 0x4, 8) | inferred |
| 21 | 0x6ccfdc | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 22 | 0x6ccfe0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x6ccfe0 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6ccfe0 | (unique, 0x100000ae, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x68, 8)) | (unique, 0x100000ae, 8) | (unique, 0x1000006e, 8), (const, 0x68, 8) | inferred |
| 25 | 0x6ccfe0 | (unique, 0x100000ce, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (unique, 0x100000ae, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6ccfe0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ce, 8), (const, 0x4, 8) | inferred |
| 27 | 0x6ccff0 | (register, 0x5000, 4) = float_mult((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 28 | 0x6ccff4 | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (register, 0x5100, 4) | inferred |
| 29 | 0x6ccff4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 30 | 0x6ccff8 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 31 | 0x6ccffc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbdcccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbdcccccd, 4) | inferred |
| 32 | 0x6cd000 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 33 | 0x6cd004 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 34 | 0x6cd004 | if ((unique, 0x177b00, 1)) goto (ram, 0x6cd008, 1) |  | (ram, 0x6cd008, 1), (unique, 0x177b00, 1) | inferred |
| 35 | 0x6cd004 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 36 | 0x6cd008 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 37 | 0x6cd00c | (unique, 0x100000ee, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3fc00000, 4)) | (unique, 0x100000ee, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3fc00000, 4) | inferred |
| 38 | 0x6cd00c | (register, 0x5000, 4) = cast((unique, 0x100000ee, 4)) | (register, 0x5000, 4) | (unique, 0x100000ee, 4) | inferred |
| 39 | 0x6cd010 | branch((ram, 0x6cd018, 1)) |  | (ram, 0x6cd018, 1) | inferred |
| 40 | 0x6cd014 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 41 | 0x6cd018 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 42 | 0x6cd024 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6ccf84\n0x6ccfa0"]
    BB1["Block 1\n0x6cd014\n0x6cd014"]
    BB2["Block 2\n0x6ccfa4\n0x6cd004"]
    BB3["Block 3\n0x6cd004\n0x6cd004"]
    BB4["Block 4\n0x6cd008\n0x6cd010"]
    BB5["Block 5\n0x6cd018\n0x6cd024"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ccf84 | 0x6ccfa0 | 0 | 2 |
| 1 | 0x6cd014 | 0x6cd014 | 1 | 1 |
| 2 | 0x6ccfa4 | 0x6cd004 | 1 | 2 |
| 3 | 0x6cd004 | 0x6cd004 | 1 | 1 |
| 4 | 0x6cd008 | 0x6cd010 | 2 | 1 |
| 5 | 0x6cd018 | 0x6cd024 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6ccf84\n0x6ccfa3"]
    BB1["Block 1\n0x6ccfa4\n0x6cd013"]
    BB2["Block 2\n0x6cd014\n0x6cd017"]
    BB3["Block 3\n0x6cd018\n0x6cd027"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ccf84 | 0x6ccfa3 | 8 |
| 1 | 0x6ccfa4 | 0x6cd013 | 28 |
| 2 | 0x6cd014 | 0x6cd017 | 1 |
| 3 | 0x6cd018 | 0x6cd027 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    PedCreationDistMultiplier["PedCreationDistMultiplier"]
    GeneratePedsAtStartOfGame_caller["GeneratePedsAtStartOfGame"]
    GeneratePedsAtStartOfGame_caller --> PedCreationDistMultiplier
    ManagePed_caller["ManagePed"]
    ManagePed_caller --> PedCreationDistMultiplier
    AddDeadPedInFrontOfCar_caller["AddDeadPedInFrontOfCar"]
    AddDeadPedInFrontOfCar_caller --> PedCreationDistMultiplier
    PlaceCouple_caller["PlaceCouple"]
    PlaceCouple_caller --> PedCreationDistMultiplier
    AddToPopulation_caller["AddToPopulation"]
    AddToPopulation_caller --> PedCreationDistMultiplier
    PedCreationDistMultiplier_caller["PedCreationDistMultiplier"]
    PedCreationDistMultiplier_caller --> PedCreationDistMultiplier
    Update_caller["Update"]
    Update_caller --> PedCreationDistMultiplier
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    PedCreationDistMultiplier -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    PedCreationDistMultiplier -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    PedCreationDistMultiplier -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    PedCreationDistMultiplier -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    PedCreationDistMultiplier -->|"call"| FindPlayerVehicle_callee
    None_callee[""]
    PedCreationDistMultiplier -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GeneratePedsAtStartOfGame` | `CPopulation` | `0x6cbd04` |
| `ManagePed` | `CPopulation` | `0x6cd970` |
| `AddDeadPedInFrontOfCar` | `CPopulation` | `0x6cf0c0` |
| `PlaceCouple` | `CPopulation` | `0x6ce570` |
| `AddToPopulation` | `CPopulation` | `0x6cbe9c` |
| `PedCreationDistMultiplier` | `CPopulation` | `0x32cfb0` |
| `Update` | `CPopulation` | `0x6cb5e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x6ccf9c` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x6ccfac` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x6ccfbc` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x6ccfcc` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x6ccfdc` | No | Yes | FindPlayerVehicle |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6cd00c` | No | No |  |

## Reference Graph

**Incoming:** 25 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947888` | — | — | DATA | No | Yes |
| `0x32cfbc` | CPopulation::PedCreationDistMultiplier | CPopulation | COMPUTED_CALL | Yes | Yes |
| `0x87e390` | — | — | INDIRECTION | No | Yes |
| `0x8e8610` | — | — | DATA | No | Yes |
| `0x6cb740` | CPopulation::Update | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cb758` | CPopulation::Update | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cb760` | CPopulation::Update | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cb770` | CPopulation::Update | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cb7ac` | CPopulation::Update | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cb7bc` | CPopulation::Update | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cb7c4` | CPopulation::Update | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cb7cc` | CPopulation::Update | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cbdf0` | CPopulation::GeneratePedsAtStartOfGame | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cbdf8` | CPopulation::GeneratePedsAtStartOfGame | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cbe44` | CPopulation::GeneratePedsAtStartOfGame | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cbe4c` | CPopulation::GeneratePedsAtStartOfGame | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cc420` | CPopulation::AddToPopulation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cc430` | CPopulation::AddToPopulation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cc7c8` | CPopulation::AddToPopulation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cdac0` | CPopulation::ManagePed | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cdad8` | CPopulation::ManagePed | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cdaf8` | CPopulation::ManagePed | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce604` | CPopulation::PlaceCouple | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cf130` | CPopulation::AddDeadPedInFrontOfCar | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPopulation::PedCreationDistMultiplier | CPopulation | WRITE | Yes | Yes |

## Class Context: `CPopulation`

```mermaid
classDiagram
    class CPopulation {
        undefined ?
        ManageAllPopulation()
        UpdatePedCount()
        AddPedInCar()
        ChooseGangOccupation()
        LoadPedGroups()
    }
    note "No inheritance relations found"
```

