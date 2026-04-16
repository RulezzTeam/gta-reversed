# Function: `ApplyGravity`

> **Qualified Name:** `CPhysical::ApplyGravity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e1e74` |
| **Signature** | `void ApplyGravity(CPhysical * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x5e1e74` .. `0x5e1f33` |

## Function Metadata

**Comment:**

Physical.cpp:851
DWARF DIE: a29b55
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ApplyGravity(CPhysical * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e1e74
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: void ApplyGravity(CPhysical * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: ApplyForce @ 0x5e0f00 | CPhysical
 * TYPE: CPhysical * | CPhysical
 * TYPE: undefined1[12] | undefined1[12
 * TYPE: float | float
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Physical.cpp:851
   DWARF DIE: a29b55
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ApplyGravity(CPhysical * this) */

void __thiscall CPhysical::ApplyGravity(CPhysical *this)

{
  undefined1[12] auVar1 [12];
  float fVar2;
  float fVar3;
  CVector vecOffset;
  
  if (((uint)this->m_nPhysicalFlags & 0x22) == 2) {
    if (((uint)this->m_nPhysicalFlags >> 6 & 1) != 0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CVector vecPos@[???]
                       Unresolved local var: CVector vecGrav@[???]
                       Begin: inline float GetTimeStep(void) */
      fVar3 = this->m_fMass;
      fVar2 = CTimer::ms_fTimeStep * -0.008;
      vecOffset = Multiply3x3((this->super_CEntity).super_CPlaceable.m_pMat,&this->m_vecCOM);
      auVar1._4_8_ = 0;
      auVar1._0_4_ = fVar2 * fVar3;
      ApplyForce(this,(CVector)(auVar1 << 0x40),vecOffset,true);
      return;
    }
    if (((ulong)(this->super_CEntity).m_nFlags & 1) != 0) {
                    /* Begin: inline float GetTimeStep(void) */
      (this->m_vecMoveSpeed).super_RwV3d.z =
           (this->m_vecMoveSpeed).super_RwV3d.z + CTimer::ms_fTimeStep * -0.008;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e1e88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x5e1e88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5e1e90` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x10000115, 4), (const, 0x22, 4)` | Bitwise AND |
| 3 | `0x5e1e90` | **CAST** | `(unique, 0x10000115, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 4 | `0x5e1e94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 5 | `0x5e1e98` | **CBRANCH** | `` | `(ram, 0x5e1ec8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5e1e9c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000119, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x5e1e9c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 8 | `0x5e1e9c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x5e1e9c` | **CBRANCH** | `` | `(ram, 0x5e1ed8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5e1e9c` | **CAST** | `(unique, 0x10000119, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 11 | `0x5e1ea0` | **LOAD** | `(unique, 0x1000010d, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x5e1ea0` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5e1ea0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000006d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5e1ea4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000056, 1), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x5e1ea4` | **CBRANCH** | `` | `(ram, 0x5e1ec8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5e1ea4` | **INT_AND** | `(unique, 0x10000056, 1)` | `(unique, 0x10000129, 8), (const, 0x1, 8)` | Bitwise AND |
| 17 | `0x5e1ea4` | **CAST** | `(unique, 0x10000129, 8)` | `(unique, 0x1000010d, 8)` | Type cast without changing bit representation |
| 18 | `0x5e1eb4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x5e1eb4` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5e1eb4` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(unique, 0x1000007d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5e1eb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5e1ec0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0xbc03126f, 4)` | Floating-point multiplication |
| 23 | `0x5e1ec0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 24 | `0x5e1ec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 25 | `0x5e1ec4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5e1ec4` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5e1ec4` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(unique, 0x1000008d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5e1ec4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5e1ec8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x5e1ed4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 31 | `0x5e1ed4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 32 | `0x5e1ee8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x5e1ee8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5e1ef0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x5e1ef0` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5e1ef0` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(unique, 0x100000a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5e1ef0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5e1ef4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5e1ef8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0xbc03126f, 4)` | Floating-point multiplication |
| 40 | `0x5e1efc` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 41 | `0x5e1f00` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 42 | `0x5e1f00` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5e1f30` | **CALL** | `` | `(ram, 0x5e0f00, 8), (register, 0x4000, 8), (unique, 0x1000011d, 12), ...` | Direct function call |
| 44 | `0x5e1f30` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 45 | `0x5e1f30` | **INT_LEFT** | `(VARIABLE, 0x0, 12)` | `(unique, 0x10000057, 12), (const, 0x40, 4)` | Left bit shift |
| 46 | `0x5e1f30` | **PIECE** | `(unique, 0x10000057, 12)` | `(unique, 0x1000005b, 8), (unique, 0x10000057, 4)` | Concatenate two values into a larger one |
| 47 | `0x5e1f30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5e1f30` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 49 | `0x5e1f30` | **COPY** | `(unique, 0x1000005b, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 50 | `0x5e1f30` | **COPY** | `(unique, 0x10000057, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 51 | `0x5e1f30` | **CAST** | `(unique, 0x1000011d, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INT_LEFT | Left bit shift |
| PIECE | Concatenate two values into a larger one |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 174 | 397 | 223 |
| auVar1 | (unique, 0x10000057, 12) | ? | — | 184 | 370 | 186 |
| fVar2 | (register, 0x5000, 4) | ? | — | 122 | 127 | 5 |
| fVar3 | (register, 0x5040, 4) | ? | — | 102 | 127 | 25 |
| vecOffset | (VARIABLE, 0x0, 12) | ? | — | 133 | 174 | 41 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPhysical * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 16

## Decompiler AST

Nodes: 111 | Edges: 110

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5e1e74 | — |
| block_1 | BlockNode | B1 | 0x5e1e9c | — |
| block_2 | BlockNode | B2 | 0x5e1ed8 | — |
| block_3 | BlockNode | B3 | 0x5e1ea0 | — |
| block_4 | BlockNode | B4 | 0x5e1ea8 | — |
| block_5 | BlockNode | B5 | 0x5e1ec8 | — |
| stmt_0 | StmtNode | load | 0x5e1e88 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5e1e88 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5e1e90 | 2 |
| expr_5 | ExprNode | (unique, 0x24900, 4) (unique, 0x10000115, 4), (const, 0x22, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5e1e90 | 3 |
| expr_7 | ExprNode | (unique, 0x10000115, 4) (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5e1e94 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x24900, 4), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x5e1e98 | 5 |
| expr_11 | ExprNode | None (ram, 0x5e1ec8, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5e1e9c | 6 |
| expr_13 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000119, 4), (const, 0x6, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5e1e9c | 7 |
| expr_15 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5e1e9c | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x5e1e9c | 9 |
| expr_19 | ExprNode | None (ram, 0x5e1ed8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5e1e9c | 10 |
| expr_21 | ExprNode | (unique, 0x10000119, 4) (unique, 0x48f00, 4) | — | — |
| stmt_22 | StmtNode | load | 0x5e1ea0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000010d, 8) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5e1ea0 | 12 |
| expr_25 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5e1ea0 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000006d, 8), (const, 0x28, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5e1ea4 | 14 |
| expr_29 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000056, 1), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x5e1ea4 | 15 |
| expr_31 | ExprNode | None (ram, 0x5e1ec8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5e1ea4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000056, 1) (unique, 0x10000129, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5e1ea4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000129, 8) (unique, 0x1000010d, 8) | — | — |
| stmt_36 | StmtNode | load | 0x5e1eb4 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5e1eb4 | 19 |
| expr_39 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5e1eb4 | 20 |
| expr_41 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x1000007d, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5e1eb4 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c5, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5e1ec0 | 22 |
| expr_45 | ExprNode | (unique, 0x176400, 4) (ram, 0xcdc580, 4), (const, 0xbc03126f, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5e1ec0 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_48 | StmtNode | store | 0x5e1ec4 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5e1ec4 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x4a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5e1ec4 | 26 |
| expr_53 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5e1ec4 | 27 |
| expr_55 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x1000008d, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5e1ec4 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d5, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5e1ec8 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_60 | StmtNode | return | 0x5e1ed4 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5e1ed4 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_64 | StmtNode | load | 0x5e1ee8 | 32 |
| expr_65 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5e1ee8 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_68 | StmtNode | load | 0x5e1ef0 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5e1ef0 | 35 |
| expr_71 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5e1ef0 | 36 |
| expr_73 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x100000a5, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5e1ef0 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e5, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5e1ef4 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5e1ef8 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc580, 4), (const, 0xbc03126f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5e1efc | 40 |
| expr_81 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_82 | StmtNode | call | 0x5e1f00 | 41 |
| expr_83 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x237... | — | — |
| stmt_84 | StmtNode | assignment | 0x5e1f00 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x85, 4) | — | — |
| stmt_86 | StmtNode | call | 0x5e1f30 | 43 |
| expr_87 | ExprNode | None (ram, 0x5e0f00, 8), (register, 0x4000, 8), (unique, 0x1000011d, 12), (VA... | — | — |
| stmt_88 | StmtNode | return | 0x5e1f30 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5e1f30 | 45 |
| expr_91 | ExprNode | (VARIABLE, 0x0, 12) (unique, 0x10000057, 12), (const, 0x40, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5e1f30 | 46 |
| expr_93 | ExprNode | (unique, 0x10000057, 12) (unique, 0x1000005b, 8), (unique, 0x10000057, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5e1f30 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xae, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5e1f30 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5e1f30 | 49 |
| expr_99 | ExprNode | (unique, 0x1000005b, 8) (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5e1f30 | 50 |
| expr_101 | ExprNode | (unique, 0x10000057, 4) (register, 0x5100, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5e1f30 | 51 |
| expr_103 | ExprNode | (unique, 0x1000011d, 12) (VARIABLE, 0x0, 12) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5e1e88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x5e1e88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 2 | 0x5e1e90 | (unique, 0x24900, 4) = int_and((unique, 0x10000115, 4), (const, 0x22, 4)) | (unique, 0x24900, 4) | (unique, 0x10000115, 4), (const, 0x22, 4) | inferred |
| 3 | 0x5e1e90 | (unique, 0x10000115, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000115, 4) | (unique, 0x48f00, 4) | inferred |
| 4 | 0x5e1e94 | (register, 0x108, 1) = int_equal((unique, 0x24900, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x24900, 4), (const, 0x2, 4) | inferred |
| 5 | 0x5e1e98 | if ((register, 0x108, 1)) goto (ram, 0x5e1ec8, 1) |  | (ram, 0x5e1ec8, 1), (register, 0x108, 1) | inferred |
| 6 | 0x5e1e9c | (unique, 0x30900, 4) = int_right((unique, 0x10000119, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (unique, 0x10000119, 4), (const, 0x6, 4) | inferred |
| 7 | 0x5e1e9c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 8 | 0x5e1e9c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 9 | 0x5e1e9c | if ((unique, 0x30c00, 1)) goto (ram, 0x5e1ed8, 1) |  | (ram, 0x5e1ed8, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x5e1e9c | (unique, 0x10000119, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000119, 4) | (unique, 0x48f00, 4) | inferred |
| 11 | 0x5e1ea0 | (unique, 0x1000010d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000010d, 8) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x5e1ea0 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5e1ea0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000006d, 8), (const, 0x28, 8) | inferred |
| 14 | 0x5e1ea4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000056, 1), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x10000056, 1), (const, 0x0, 8) | inferred |
| 15 | 0x5e1ea4 | if ((unique, 0x30c00, 1)) goto (ram, 0x5e1ec8, 1) |  | (ram, 0x5e1ec8, 1), (unique, 0x30c00, 1) | inferred |
| 16 | 0x5e1ea4 | (unique, 0x10000056, 1) = int_and((unique, 0x10000129, 8), (const, 0x1, 8)) | (unique, 0x10000056, 1) | (unique, 0x10000129, 8), (const, 0x1, 8) | inferred |
| 17 | 0x5e1ea4 | (unique, 0x10000129, 8) = cast((unique, 0x1000010d, 8)) | (unique, 0x10000129, 8) | (unique, 0x1000010d, 8) | inferred |
| 18 | 0x5e1eb4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x5e1eb4 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 20 | 0x5e1eb4 | (unique, 0x100000c5, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (unique, 0x1000007d, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5e1eb4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c5, 8), (const, 0x8, 8) | inferred |
| 22 | 0x5e1ec0 | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (const, 0xbc03126f, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (const, 0xbc03126f, 4) | inferred |
| 23 | 0x5e1ec0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 24 | 0x5e1ec4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 25 | 0x5e1ec4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x4a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x4a, 4) | inferred |
| 26 | 0x5e1ec4 | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 27 | 0x5e1ec4 | (unique, 0x100000d5, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (unique, 0x1000008d, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5e1ec4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d5, 8), (const, 0x8, 8) | inferred |
| 29 | 0x5e1ec8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 30 | 0x5e1ed4 | return  |  | (const, 0x0, 8) | inferred |
| 31 | 0x5e1ed4 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 32 | 0x5e1ee8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x5e1ee8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 34 | 0x5e1ef0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x5e1ef0 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5e1ef0 | (unique, 0x100000e5, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (unique, 0x100000a5, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5e1ef0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e5, 8), (const, 0x18, 8) | inferred |
| 38 | 0x5e1ef4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 39 | 0x5e1ef8 | (register, 0x5000, 4) = float_mult((ram, 0xcdc580, 4), (const, 0xbc03126f, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (const, 0xbc03126f, 4) | inferred |
| 40 | 0x5e1efc | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 41 | 0x5e1f00 | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 42 | 0x5e1f00 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x85, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x85, 4) | inferred |
| 43 | 0x5e1f30 | (ram, 0x5e0f00, 8)((register, 0x4000, 8), (unique, 0x1000011d, 12), (VARIABLE, 0x0, 12), (const, 0x1, 1)) |  | (ram, 0x5e0f00, 8), (register, 0x4000, 8), (unique, 0x1000011d, 12)... | inferred |
| 44 | 0x5e1f30 | return  |  | (const, 0x0, 8) | inferred |
| 45 | 0x5e1f30 | (VARIABLE, 0x0, 12) = int_left((unique, 0x10000057, 12), (const, 0x40, 4)) | (VARIABLE, 0x0, 12) | (unique, 0x10000057, 12), (const, 0x40, 4) | inferred |
| 46 | 0x5e1f30 | (unique, 0x10000057, 12) = piece((unique, 0x1000005b, 8), (unique, 0x10000057, 4)) | (unique, 0x10000057, 12) | (unique, 0x1000005b, 8), (unique, 0x10000057, 4) | inferred |
| 47 | 0x5e1f30 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xae, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xae, 4) | inferred |
| 48 | 0x5e1f30 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 49 | 0x5e1f30 | (unique, 0x1000005b, 8) = copy((const, 0x0, 8)) | (unique, 0x1000005b, 8) | (const, 0x0, 8) | inferred |
| 50 | 0x5e1f30 | (unique, 0x10000057, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000057, 4) | (register, 0x5100, 4) | inferred |
| 51 | 0x5e1f30 | (unique, 0x1000011d, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x1000011d, 12) | (VARIABLE, 0x0, 12) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5e1e74\n0x5e1e98"]
    BB1["Block 1\n0x5e1e9c\n0x5e1e9c"]
    BB2["Block 2\n0x5e1ed8\n0x5e1f30"]
    BB3["Block 3\n0x5e1ea0\n0x5e1ea4"]
    BB4["Block 4\n0x5e1ea8\n0x5e1ec4"]
    BB5["Block 5\n0x5e1ec8\n0x5e1ed4"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e1e74 | 0x5e1e98 | 0 | 2 |
| 1 | 0x5e1e9c | 0x5e1e9c | 1 | 2 |
| 2 | 0x5e1ed8 | 0x5e1f30 | 1 | 0 |
| 3 | 0x5e1ea0 | 0x5e1ea4 | 1 | 2 |
| 4 | 0x5e1ea8 | 0x5e1ec4 | 1 | 1 |
| 5 | 0x5e1ec8 | 0x5e1ed4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5e1e74\n0x5e1e9b"]
    BB1["Block 1\n0x5e1e9c\n0x5e1e9f"]
    BB2["Block 2\n0x5e1ea0\n0x5e1ea7"]
    BB3["Block 3\n0x5e1ea8\n0x5e1ec7"]
    BB4["Block 4\n0x5e1ec8\n0x5e1ed7"]
    BB5["Block 5\n0x5e1ed8\n0x5e1f33"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5e1e74 | 0x5e1e9b | 10 |
| 1 | 0x5e1e9c | 0x5e1e9f | 1 |
| 2 | 0x5e1ea0 | 0x5e1ea7 | 2 |
| 3 | 0x5e1ea8 | 0x5e1ec7 | 8 |
| 4 | 0x5e1ec8 | 0x5e1ed7 | 4 |
| 5 | 0x5e1ed8 | 0x5e1f33 | 23 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x5e0f00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ApplyGravity["ApplyGravity"]
    Multiply3x3_callee["Multiply3x3"]
    ApplyGravity -->|"call"| Multiply3x3_callee
    ApplyForce_callee["ApplyForce"]
    ApplyGravity -->|"call"| ApplyForce_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Multiply3x3` | `—` | `0x31b400` | `0x5e1f00` | No | Yes | Multiply3x3 |
| `ApplyForce` | `CPhysical` | `0x5e0f00` | `0x5e1f30` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878df0` | — | — | INDIRECTION | No | Yes |
| `0x8d18b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPhysical::ApplyGravity | CPhysical | WRITE | Yes | Yes |

## Class Context: `CPhysical`

```mermaid
classDiagram
    class CPhysical {
        CEntity super_CEntity
        float m_fPrevDistFromCam
        UInt32 m_LastCollisionTime
        CPhysicalFlags m_nPhysicalFlags
        CVector m_vecMoveSpeed
        CanPhysicalBeDamaged()
        GetHasCollidedWith()
        AddToMovingList()
        ApplySpringDampening()
        GetLightingFromCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ffb8`
