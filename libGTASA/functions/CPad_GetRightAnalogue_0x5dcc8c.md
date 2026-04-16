# Function: `GetRightAnalogue`

> **Qualified Name:** `CPad::GetRightAnalogue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dcc8c` |
| **Signature** | `void GetRightAnalogue(CPad * this, CVector2D * pVecOut)` |
| **Return Type** | `void` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x5dcc8c` .. `0x5dcd3f` |

## Function Metadata

**Comment:**

Pad.cpp:2408
DWARF DIE: a123c5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetRightAnalogue(CPad * this, CVector2D * pVecOut)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5dcc8c
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: void GetRightAnalogue(CPad * this, CVector2D * pVecOut)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: GetCarGunLeftRight @ 0x5dcae0 | CPad
 * CALLEE: GetCarGunUpDown @ 0x5dc824 | CPad
 * TYPE: bool | bool
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPad * | CPad
 * TYPE: CVector2D * | CVector2D
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Pad.cpp:2408
   DWARF DIE: a123c5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetRightAnalogue(CPad * this, CVector2D * pVecOut) */

void __thiscall CPad::GetRightAnalogue(CPad *this,CVector2D *pVecOut)

{
  int16 iVar1;
  CVehicle *pCVar2;
  bool bCheckHydraulics;
  
                    /* Unresolved local var: bool bHasHydraulics@[???]
                       Unresolved local var: CVector2D vecTouch@[???] */
  pCVar2 = FindPlayerVehicle(-1,false);
  if (pCVar2 == (CVehicle *)0x0) {
    bCheckHydraulics = false;
  }
  else {
    pCVar2 = FindPlayerVehicle(-1,false);
                    /* Begin: inline int32 GetType(CEntity * this) */
    bCheckHydraulics = false;
    if (((byte)(pCVar2->super_CPhysical).super_CEntity.m_info & 7) == 0) {
      pCVar2 = FindPlayerVehicle(-1,false);
      bCheckHydraulics = (bool)(*(byte *)((long)&pCVar2->hFlagsLocal + 2) >> 1 & 1);
    }
  }
  iVar1 = GetCarGunLeftRight(this,bCheckHydraulics,false);
  pVecOut->x = (float)(int)iVar1;
  iVar1 = GetCarGunUpDown(this,bCheckHydraulics,(CAutomobile *)0x0,2500.0,false);
  pVecOut->y = (float)(int)iVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dccac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1 | `0x5dccb0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x5dccb0` | **CBRANCH** | `` | `(ram, 0x5dcce8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5dccbc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 4 | `0x5dccc0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x5dccc0` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5dccc0` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(unique, 0x10000036, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5dccc0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000066, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5dccc4` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 9 | `0x5dccc8` | **INT_AND** | `(unique, 0x10000032, 1)` | `(unique, 0x1000007e, 1), (const, 0x7, 1)` | Bitwise AND |
| 10 | `0x5dccc8` | **CAST** | `(unique, 0x1000007e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 11 | `0x5dcccc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000032, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 12 | `0x5dcccc` | **CBRANCH** | `` | `(ram, 0x5dccec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5dccd8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 14 | `0x5dccdc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x5dccdc` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5dccdc` | **INT_ADD** | `(unique, 0x10000087, 8)` | `(unique, 0x1000007f, 8), (const, 0x2, 8)` | Integer addition |
| 17 | `0x5dccdc` | **CAST** | `(unique, 0x1000007f, 8)` | `(unique, 0x10000046, 8)` | Type cast without changing bit representation |
| 18 | `0x5dccdc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000087, 8)` | Type cast without changing bit representation |
| 19 | `0x5dcce0` | **INT_RIGHT** | `(unique, 0x10000031, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 20 | `0x5dcce0` | **INT_AND** | `(unique, 0x1000008f, 1)` | `(unique, 0x10000031, 1), (const, 0x1, 1)` | Bitwise AND |
| 21 | `0x5dcce0` | **CAST** | `(unique, 0x10000034, 1)` | `(unique, 0x1000008f, 1)` | Type cast without changing bit representation |
| 22 | `0x5dcce4` | **BRANCH** | `` | `(ram, 0x5dccec, 1)` | Unconditional jump to target address |
| 23 | `0x5dcce8` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x5dccec` | **MULTIEQUAL** | `(register, 0x40a8, 1)` | `(register, 0x40a8, 1), (unique, 0x10000034, 1), (register, 0x40a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x5dccf8` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x5dcae0, 8), (register, 0x4000, 8), (register, 0x40a8, 1), (co...` | Direct function call |
| 26 | `0x5dccfc` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 27 | `0x5dcd00` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 28 | `0x5dcd08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000056, 8), (register, 0x5000, 4)` | Store value to memory address |
| 29 | `0x5dcd08` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5dcd20` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x5dc824, 8), (register, 0x4000, 8), (register, 0x40a8, 1), (co...` | Direct function call |
| 31 | `0x5dcd24` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 32 | `0x5dcd28` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 33 | `0x5dcd2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 34 | `0x5dcd2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5dcd3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bCheckHydraulics | (unique, 0x10000034, 1) | ? | — | 318 | 336 | 18 |
| bCheckHydraulics | (register, 0x40a8, 1) | ? | — | 67 | 318 | 251 |
| bCheckHydraulics | (register, 0x40a8, 1) | ? | — | 318 | 320 | 2 |
| bCheckHydraulics | (register, 0x40a8, 1) | ? | — | 318 | 319 | 1 |
| iVar1 | (register, 0x4000, 2) | ? | — | 67 | 69 | 2 |
| iVar1 | (register, 0x4000, 2) | ? | — | 91 | 93 | 2 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 28 | 29 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 35 | 324 | 289 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 49 | 326 | 277 |
| this | (register, 0x4000, 8) | ? | — | 67 | 91 | 24 |
| pVecOut | (register, 0x4008, 8) | ? | — | 328 | 329 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |
| pVecOut | CVector2D * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bCheckHydraulics | (register, 0x40a8, 1) | 0x5dccec | CALL@0x5dccf8, CALL@0x5dcd20 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 23

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5dcc8c | — |
| block_1 | BlockNode | B1 | 0x5dcce8 | — |
| block_2 | BlockNode | B2 | 0x5dccb4 | — |
| block_3 | BlockNode | B3 | 0x5dccd0 | — |
| block_4 | BlockNode | B4 | 0x5dccec | — |
| stmt_0 | StmtNode | call | 0x5dccac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_2 | StmtNode | assignment | 0x5dccb0 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x5dccb0 | 2 |
| expr_5 | ExprNode | None (ram, 0x5dcce8, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | call | 0x5dccbc | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_8 | StmtNode | load | 0x5dccc0 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5dccc0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5dccc0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000066, 8) (unique, 0x10000036, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5dccc0 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000066, 8), (const, 0x5a, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5dccc4 | 8 |
| expr_17 | ExprNode | (register, 0x40a8, 1) (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5dccc8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000032, 1) (unique, 0x1000007e, 1), (const, 0x7, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5dccc8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000007e, 1) (unique, 0x4a100, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5dcccc | 11 |
| expr_23 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000032, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x5dcccc | 12 |
| expr_25 | ExprNode | None (ram, 0x5dccec, 1), (unique, 0x31300, 1) | — | — |
| stmt_26 | StmtNode | call | 0x5dccd8 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_28 | StmtNode | load | 0x5dccdc | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5dccdc | 15 |
| expr_31 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0x4b8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5dccdc | 16 |
| expr_33 | ExprNode | (unique, 0x10000087, 8) (unique, 0x1000007f, 8), (const, 0x2, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5dccdc | 17 |
| expr_35 | ExprNode | (unique, 0x1000007f, 8) (unique, 0x10000046, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5dccdc | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000087, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5dcce0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000031, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5dcce0 | 20 |
| expr_41 | ExprNode | (unique, 0x1000008f, 1) (unique, 0x10000031, 1), (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5dcce0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000034, 1) (unique, 0x1000008f, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x5dcce4 | 22 |
| expr_45 | ExprNode | None (ram, 0x5dccec, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5dcce8 | 23 |
| expr_47 | ExprNode | (register, 0x40a8, 1) (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5dccec | 24 |
| expr_49 | ExprNode | (register, 0x40a8, 1) (register, 0x40a8, 1), (unique, 0x10000034, 1), (regist... | — | — |
| stmt_50 | StmtNode | call | 0x5dccf8 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 2) (ram, 0x5dcae0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_52 | StmtNode | assignment | 0x5dccfc | 26 |
| expr_53 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4000, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x5dcd00 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_56 | StmtNode | store | 0x5dcd08 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000056, 8), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5dcd08 | 29 |
| expr_59 | ExprNode | (unique, 0x10000056, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | call | 0x5dcd20 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 2) (ram, 0x5dc824, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_62 | StmtNode | assignment | 0x5dcd24 | 31 |
| expr_63 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4000, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x5dcd28 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_66 | StmtNode | store | 0x5dcd2c | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5dcd2c | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | return | 0x5dcd3c | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5dccac | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 1 | 0x5dccb0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5dccb0 | if ((unique, 0x31600, 1)) goto (ram, 0x5dcce8, 1) |  | (ram, 0x5dcce8, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x5dccbc | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 4 | 0x5dccc0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x5dccc0 | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5dccc0 | (unique, 0x10000066, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (unique, 0x10000036, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5dccc0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000066, 8), (const, 0x5a, 8) | inferred |
| 8 | 0x5dccc4 | (register, 0x40a8, 1) = copy((const, 0x0, 1)) | (register, 0x40a8, 1) | (const, 0x0, 1) | inferred |
| 9 | 0x5dccc8 | (unique, 0x10000032, 1) = int_and((unique, 0x1000007e, 1), (const, 0x7, 1)) | (unique, 0x10000032, 1) | (unique, 0x1000007e, 1), (const, 0x7, 1) | inferred |
| 10 | 0x5dccc8 | (unique, 0x1000007e, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000007e, 1) | (unique, 0x4a100, 1) | inferred |
| 11 | 0x5dcccc | (unique, 0x31300, 1) = int_equal((unique, 0x10000032, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x10000032, 1), (const, 0x0, 1) | inferred |
| 12 | 0x5dcccc | if ((unique, 0x31300, 1)) goto (ram, 0x5dccec, 1) |  | (ram, 0x5dccec, 1), (unique, 0x31300, 1) | inferred |
| 13 | 0x5dccd8 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 14 | 0x5dccdc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x5dccdc | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0x4b8, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0x4b8, 8) | inferred |
| 16 | 0x5dccdc | (unique, 0x10000087, 8) = (unique, 0x1000007f, 8) + (const, 0x2, 8) | (unique, 0x10000087, 8) | (unique, 0x1000007f, 8), (const, 0x2, 8) | exact |
| 17 | 0x5dccdc | (unique, 0x1000007f, 8) = cast((unique, 0x10000046, 8)) | (unique, 0x1000007f, 8) | (unique, 0x10000046, 8) | inferred |
| 18 | 0x5dccdc | (unique, 0xbc00, 8) = cast((unique, 0x10000087, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000087, 8) | inferred |
| 19 | 0x5dcce0 | (unique, 0x10000031, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000031, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 20 | 0x5dcce0 | (unique, 0x1000008f, 1) = int_and((unique, 0x10000031, 1), (const, 0x1, 1)) | (unique, 0x1000008f, 1) | (unique, 0x10000031, 1), (const, 0x1, 1) | inferred |
| 21 | 0x5dcce0 | (unique, 0x10000034, 1) = cast((unique, 0x1000008f, 1)) | (unique, 0x10000034, 1) | (unique, 0x1000008f, 1) | inferred |
| 22 | 0x5dcce4 | branch((ram, 0x5dccec, 1)) |  | (ram, 0x5dccec, 1) | inferred |
| 23 | 0x5dcce8 | (register, 0x40a8, 1) = copy((const, 0x0, 1)) | (register, 0x40a8, 1) | (const, 0x0, 1) | inferred |
| 24 | 0x5dccec | (register, 0x40a8, 1) = phi((register, 0x40a8, 1), (unique, 0x10000034, 1), (register, 0x40a8, 1)) | (register, 0x40a8, 1) | (register, 0x40a8, 1), (unique, 0x10000034, 1), (register, 0x40a8, 1) | inferred |
| 25 | 0x5dccf8 | (register, 0x4000, 2) = (ram, 0x5dcae0, 8)((register, 0x4000, 8), (register, 0x40a8, 1), (const, 0x0, 1)) | (register, 0x4000, 2) | (ram, 0x5dcae0, 8), (register, 0x4000, 8), (register, 0x40a8, 1), (... | inferred |
| 26 | 0x5dccfc | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 27 | 0x5dcd00 | (register, 0x5000, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5000, 4) | (unique, 0x7cb00, 4) | inferred |
| 28 | 0x5dcd08 | *((unique, 0x10000056, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000056, 8), (register, 0x5000, 4) | exact |
| 29 | 0x5dcd08 | (unique, 0x10000056, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5dcd20 | (register, 0x4000, 2) = (ram, 0x5dc824, 8)((register, 0x4000, 8), (register, 0x40a8, 1), (const, 0x0, 8), (const, 0x451c4000, 4), (const, 0x0, 1)) | (register, 0x4000, 2) | (ram, 0x5dc824, 8), (register, 0x4000, 8), (register, 0x40a8, 1), (... | inferred |
| 31 | 0x5dcd24 | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 32 | 0x5dcd28 | (register, 0x5000, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5000, 4) | (unique, 0x7cb00, 4) | inferred |
| 33 | 0x5dcd2c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 34 | 0x5dcd2c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 35 | 0x5dcd3c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5dcc8c\n0x5dccb0"]
    BB1["Block 1\n0x5dcce8\n0x5dcce8"]
    BB2["Block 2\n0x5dccb4\n0x5dcccc"]
    BB3["Block 3\n0x5dccd0\n0x5dcce4"]
    BB4["Block 4\n0x5dccec\n0x5dcd3c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dcc8c | 0x5dccb0 | 0 | 2 |
| 1 | 0x5dcce8 | 0x5dcce8 | 1 | 1 |
| 2 | 0x5dccb4 | 0x5dcccc | 1 | 2 |
| 3 | 0x5dccd0 | 0x5dcce4 | 1 | 1 |
| 4 | 0x5dccec | 0x5dcd3c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5dcc8c\n0x5dccb3"]
    BB1["Block 1\n0x5dccb4\n0x5dcccf"]
    BB2["Block 2\n0x5dccd0\n0x5dcce7"]
    BB3["Block 3\n0x5dcce8\n0x5dcceb"]
    BB4["Block 4\n0x5dccec\n0x5dcd3f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5dcc8c | 0x5dccb3 | 10 |
| 1 | 0x5dccb4 | 0x5dcccf | 7 |
| 2 | 0x5dccd0 | 0x5dcce7 | 6 |
| 3 | 0x5dcce8 | 0x5dcceb | 1 |
| 4 | 0x5dccec | 0x5dcd3f | 21 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |
| parameter | pVecOut | CVector2D * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x5dcae0, 8) |
| global_write | addr: (unique, 0x10000056, 8) |
| call_arg | callee: (ram, 0x5dc824, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetRightAnalogue["GetRightAnalogue"]
    GetRightAnalogue_caller["GetRightAnalogue"]
    GetRightAnalogue_caller --> GetRightAnalogue
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    GetRightAnalogue -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    GetRightAnalogue -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    GetRightAnalogue -->|"call"| FindPlayerVehicle_callee
    GetCarGunLeftRight_callee["GetCarGunLeftRight"]
    GetRightAnalogue -->|"call"| GetCarGunLeftRight_callee
    GetCarGunUpDown_callee["GetCarGunUpDown"]
    GetRightAnalogue -->|"call"| GetCarGunUpDown_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetRightAnalogue` | `CPad` | `0x32f3f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5dccac` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5dccbc` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5dccd8` | No | Yes | FindPlayerVehicle |
| `GetCarGunLeftRight` | `CPad` | `0x5dcae0` | `0x5dccf8` | No | No |  |
| `GetCarGunUpDown` | `CPad` | `0x5dc824` | `0x5dcd20` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948aa8` | — | — | DATA | No | Yes |
| `0x32f3fc` | CPad::GetRightAnalogue | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878ac0` | — | — | INDIRECTION | No | Yes |
| `0x8d0bb0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPad::GetRightAnalogue | CPad | WRITE | Yes | Yes |

## Class Context: `CPad`

```mermaid
classDiagram
    class CPad {
        CControllerState NewState
        CControllerState OldState
        int currentPadId
        int16[10] SteeringLeftRightBuffer
        Int32 DrunkDrivingBufferUsed
        UseRocket()
        Initialise()
        GetTarget()
        GetExitTargeting()
        LastStationJustUp()
    }
    note "No inheritance relations found"
```

