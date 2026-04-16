# Function: `IsGarageEmpty`

> **Qualified Name:** `CGarage::IsGarageEmpty`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d7f54` |
| **Signature** | `bool IsGarageEmpty(CGarage * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CGarage` |
| **Class** | `CGarage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x4d7f54` .. `0x4d8023` |

## Function Metadata

**Comment:**

garages.cpp:2839
DWARF DIE: 58805b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsGarageEmpty(CGarage * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d7f54
 * Qualified namespace: CGarage
 * Class / struct (namespace): CGarage
 * Signature: bool IsGarageEmpty(CGarage * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindObjectsIntersectingCube @ 0x32b620 | CWorld
 * CALLEE: IsEntityTouching3D @ 0x4d7d90 | CGarage
 * TYPE: short | short
 * TYPE: bool | bool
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
 * TYPE: short[2] | short[2
 * TYPE: CGarage * | CGarage
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:2839
   DWARF DIE: 58805b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsGarageEmpty(CGarage * this) */

bool __thiscall CGarage::IsGarageEmpty(CGarage *this)

{
  bool bVar1;
  short sVar2;
  CEntity *apCStackY_400b0 [32762];
  CVector local_d0;
  CVector local_c0;
  CEntity *apCStack_b0 [16];
  short local_24 [2];
  
                    /* Unresolved local var: CEntity *[16] apEnts@[DW_OP_breg31(sp): +48]
                       Unresolved local var: Int16 Num@[???]
                       Unresolved local var: Int16 C@[???] */
  local_c0.super_RwV3d.x = this->MinX;
  local_c0.super_RwV3d.y = this->MinY;
  local_c0.super_RwV3d.z = this->BaseZ;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_d0.super_RwV3d.x = this->MaxX;
  local_d0.super_RwV3d.y = this->MaxY;
  local_d0.super_RwV3d.z = this->CeilingZ;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  CWorld::FindObjectsIntersectingCube
            (&local_c0,&local_d0,local_24,0x10,apCStack_b0,false,true,true,false,false);
  if (0 < local_24[0]) {
    sVar2 = 0;
    do {
      bVar1 = IsEntityTouching3D(this,apCStack_b0[sVar2]);
      if (bVar1) {
        return false;
      }
      sVar2 = sVar2 + 1;
    } while (sVar2 < local_24[0]);
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d7f6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x4d7f6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4d7f70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x4d7f70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4d7f74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x4d7f74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4d7f78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4d7f7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4d7f88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x4d7f88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4d7f8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x4d7f8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4d7f90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x4d7f90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4d7f94` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4d7f9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4d7fc4` | **CALL** | `` | `(ram, 0x32b620, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 17 | `0x4d7fc4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x48f00, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4d7fc4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x48f00, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4d7fc4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x48f00, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4d7fc4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x48f00, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4d7fc4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x48f00, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4d7fc4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x48f00, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4d7fc4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4d7fd0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (stack, 0xffffffffffffffdc, 2)` | Signed integer less-than (<) |
| 25 | `0x4d7fd0` | **CBRANCH** | `` | `(ram, 0x4d800c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 26 | `0x4d7fd4` | **COPY** | `(register, 0x40a0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 27 | `0x4d7fd8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40a0, 2)` | Sign-extend integer to a larger bit-width |
| 28 | `0x4d7fd8` | **MULTIEQUAL** | `(register, 0x40a0, 2)` | `(register, 0x40a0, 2), (unique, 0x7c800, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x4d7fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x4d7fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x4d7fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x4d7fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x4d7fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x4d7fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x4d7fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x4d7fdc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 37 | `0x4d7fdc` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4d7fdc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000098, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x4d7fe4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d7d90, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 40 | `0x4d7fe4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4d7fe4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4d7fe4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4d7fe4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4d7fe4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4d7fe4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4d7fe4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4d7fe8` | **CBRANCH** | `` | `(ram, 0x4d8008, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 48 | `0x4d7ff0` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(register, 0x40a0, 2), (const, 0x1, 2)` | Integer addition |
| 49 | `0x4d7ffc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7c800, 2), (stack, 0xffffffffffffffdc, 2)` | Signed integer less-than (<) |
| 50 | `0x4d7ffc` | **CBRANCH** | `` | `(ram, 0x4d7fd8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 51 | `0x4d8020` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 52 | `0x4d8020` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 53 | `0x4d8020` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 54 | `0x4d8020` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar2 | (unique, 0x7c800, 2) | ? | — | 140 | 367 | 227 |
| sVar2 | (register, 0x40a0, 2) | ? | — | 120 | 367 | 247 |
| sVar2 | (register, 0x40a0, 2) | ? | — | 367 | 369 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 128 | 133 | 5 |
| local_d0 | (unique, 0x48f00, 4) | ? | — | 55 | 380 | 325 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 380 | 384 | 4 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 381 | 384 | 3 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 381 | 384 | 3 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 415 | 415 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 115 | 419 | 304 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 416 | 419 | 3 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 156 | 419 | 263 |
| local_c0 | (unique, 0x48f00, 4) | ? | — | 24 | 395 | 371 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 395 | 399 | 4 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 396 | 399 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 396 | 399 | 3 |
| this | (register, 0x4000, 8) | ? | — | 128 | 455 | 327 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CGarage * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| sVar2 | (register, 0x40a0, 2) | 0x4d7fd8 | INT_SEXT@0x4d7fd8, INT_ADD@0x4d7ff0 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x4d7fd8 | INDIRECT@0x4d7fe4 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | 0x4d7fd8 | INDIRECT@0x4d7fe4 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x4d7fd8 | INDIRECT@0x4d7fe4 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 42

## Decompiler AST

Nodes: 117 | Edges: 116

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d7f54 | — |
| block_1 | BlockNode | B1 | 0x4d7fd4 | — |
| block_2 | BlockNode | B2 | 0x4d7fd8 | — |
| block_3 | BlockNode | B3 | 0x4d8008 | — |
| block_4 | BlockNode | B4 | 0x4d7fec | — |
| block_5 | BlockNode | B5 | 0x4d800c | — |
| stmt_0 | StmtNode | load | 0x4d7f6c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4d7f6c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4d7f70 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d7f70 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_8 | StmtNode | load | 0x4d7f74 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4d7f74 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d7f78 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4d7f7c | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_16 | StmtNode | load | 0x4d7f88 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4d7f88 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_20 | StmtNode | load | 0x4d7f8c | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4d7f8c | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_24 | StmtNode | load | 0x4d7f90 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4d7f90 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4d7f94 | 14 |
| expr_29 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4d7f9c | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_32 | StmtNode | call | 0x4d7fc4 | 16 |
| expr_33 | ExprNode | None (ram, 0x32b620, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (registe... | — | — |
| stmt_34 | StmtNode | assignment | 0x4d7fc4 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff30, 4) (unique, 0x48f00, 4), (const, 0x65, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4d7fc4 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff34, 4) (unique, 0x48f00, 4), (const, 0x65, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4d7fc4 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff38, 4) (unique, 0x48f00, 4), (const, 0x65, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4d7fc4 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff40, 4) (unique, 0x48f00, 4), (const, 0x65, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4d7fc4 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff44, 4) (unique, 0x48f00, 4), (const, 0x65, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4d7fc4 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff48, 4) (unique, 0x48f00, 4), (const, 0x65, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4d7fc4 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffdc, 2) (stack, 0xffffffffffffffdc, 2), (const, 0x65, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4d7fd0 | 24 |
| expr_49 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (stack, 0xffffffffffffffdc, 2) | — | — |
| stmt_50 | StmtNode | branch | 0x4d7fd0 | 25 |
| expr_51 | ExprNode | None (ram, 0x4d800c, 1), (unique, 0x2400, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4d7fd4 | 26 |
| expr_53 | ExprNode | (register, 0x40a0, 2) (const, 0x0, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x4d7fd8 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (register, 0x40a0, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x4d7fd8 | 28 |
| expr_57 | ExprNode | (register, 0x40a0, 2) (register, 0x40a0, 2), (unique, 0x7c800, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x4d7fd8 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (stack, 0xffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x4d7fd8 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (stack, 0xffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x4d7fd8 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_64 | StmtNode | assignment | 0x4d7fd8 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_66 | StmtNode | assignment | 0x4d7fd8 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x4d7fd8 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_70 | StmtNode | assignment | 0x4d7fd8 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffdc, 2) (stack, 0xffffffffffffffdc, 2), (stack, 0xffff... | — | — |
| stmt_72 | StmtNode | load | 0x4d7fdc | 36 |
| expr_73 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4d7fdc | 37 |
| expr_75 | ExprNode | (unique, 0x10000098, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4d7fdc | 38 |
| expr_77 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000098, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_78 | StmtNode | call | 0x4d7fe4 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 1) (ram, 0x4d7d90, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_80 | StmtNode | assignment | 0x4d7fe4 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x80, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4d7fe4 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x80, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4d7fe4 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x80, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4d7fe4 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x80, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4d7fe4 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x80, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4d7fe4 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x80, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4d7fe4 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffdc, 2) (stack, 0xffffffffffffffdc, 2), (const, 0x80, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x4d7fe8 | 47 |
| expr_95 | ExprNode | None (ram, 0x4d8008, 1), (register, 0x4000, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x4d7ff0 | 48 |
| expr_97 | ExprNode | (unique, 0x7c800, 2) (register, 0x40a0, 2), (const, 0x1, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x4d7ffc | 49 |
| expr_99 | ExprNode | (unique, 0x2400, 1) (unique, 0x7c800, 2), (stack, 0xffffffffffffffdc, 2) | — | — |
| stmt_100 | StmtNode | branch | 0x4d7ffc | 50 |
| expr_101 | ExprNode | None (ram, 0x4d7fd8, 1), (unique, 0x2400, 1) | — | — |
| stmt_102 | StmtNode | return | 0x4d8020 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x4d8020 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x4d8020 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | return | 0x4d8020 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d7f6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x4d7f6c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x4d7f70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x4d7f70 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 4 | 0x4d7f74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x4d7f74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 6 | 0x4d7f78 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 7 | 0x4d7f7c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 8 | 0x4d7f88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x4d7f88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 10 | 0x4d7f8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x4d7f8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 12 | 0x4d7f90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x4d7f90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 14 | 0x4d7f94 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 15 | 0x4d7f9c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 16 | 0x4d7fc4 | (ram, 0x32b620, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (const, 0x10, 2), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x32b620, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (re... | inferred |
| 17 | 0x4d7fc4 | (stack, 0xffffffffffffff30, 4) = indirect((unique, 0x48f00, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffff30, 4) | (unique, 0x48f00, 4), (const, 0x65, 4) | inferred |
| 18 | 0x4d7fc4 | (stack, 0xffffffffffffff34, 4) = indirect((unique, 0x48f00, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffff34, 4) | (unique, 0x48f00, 4), (const, 0x65, 4) | inferred |
| 19 | 0x4d7fc4 | (stack, 0xffffffffffffff38, 4) = indirect((unique, 0x48f00, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffff38, 4) | (unique, 0x48f00, 4), (const, 0x65, 4) | inferred |
| 20 | 0x4d7fc4 | (stack, 0xffffffffffffff40, 4) = indirect((unique, 0x48f00, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffff40, 4) | (unique, 0x48f00, 4), (const, 0x65, 4) | inferred |
| 21 | 0x4d7fc4 | (stack, 0xffffffffffffff44, 4) = indirect((unique, 0x48f00, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffff44, 4) | (unique, 0x48f00, 4), (const, 0x65, 4) | inferred |
| 22 | 0x4d7fc4 | (stack, 0xffffffffffffff48, 4) = indirect((unique, 0x48f00, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffff48, 4) | (unique, 0x48f00, 4), (const, 0x65, 4) | inferred |
| 23 | 0x4d7fc4 | (stack, 0xffffffffffffffdc, 2) = indirect((stack, 0xffffffffffffffdc, 2), (const, 0x65, 4)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (const, 0x65, 4) | inferred |
| 24 | 0x4d7fd0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (stack, 0xffffffffffffffdc, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (stack, 0xffffffffffffffdc, 2) | inferred |
| 25 | 0x4d7fd0 | if ((unique, 0x2400, 1)) goto (ram, 0x4d800c, 1) |  | (ram, 0x4d800c, 1), (unique, 0x2400, 1) | inferred |
| 26 | 0x4d7fd4 | (register, 0x40a0, 2) = copy((const, 0x0, 2)) | (register, 0x40a0, 2) | (const, 0x0, 2) | inferred |
| 27 | 0x4d7fd8 | (register, 0x4040, 8) = int_sext((register, 0x40a0, 2)) | (register, 0x4040, 8) | (register, 0x40a0, 2) | inferred |
| 28 | 0x4d7fd8 | (register, 0x40a0, 2) = phi((register, 0x40a0, 2), (unique, 0x7c800, 2)) | (register, 0x40a0, 2) | (register, 0x40a0, 2), (unique, 0x7c800, 2) | inferred |
| 29 | 0x4d7fd8 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 30 | 0x4d7fd8 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 31 | 0x4d7fd8 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 32 | 0x4d7fd8 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 33 | 0x4d7fd8 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 34 | 0x4d7fd8 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 35 | 0x4d7fd8 | (stack, 0xffffffffffffffdc, 2) = phi((stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2) | inferred |
| 36 | 0x4d7fdc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 37 | 0x4d7fdc | (unique, 0x10000098, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x10000098, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 38 | 0x4d7fdc | (unique, 0xe300, 8) = ptradd((unique, 0x10000098, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000098, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 39 | 0x4d7fe4 | (register, 0x4000, 1) = (ram, 0x4d7d90, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x4d7d90, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 40 | 0x4d7fe4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x80, 4) | inferred |
| 41 | 0x4d7fe4 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x80, 4) | inferred |
| 42 | 0x4d7fe4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x80, 4) | inferred |
| 43 | 0x4d7fe4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x80, 4) | inferred |
| 44 | 0x4d7fe4 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x80, 4) | inferred |
| 45 | 0x4d7fe4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x80, 4) | inferred |
| 46 | 0x4d7fe4 | (stack, 0xffffffffffffffdc, 2) = indirect((stack, 0xffffffffffffffdc, 2), (const, 0x80, 4)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (const, 0x80, 4) | inferred |
| 47 | 0x4d7fe8 | if ((register, 0x4000, 1)) goto (ram, 0x4d8008, 1) |  | (ram, 0x4d8008, 1), (register, 0x4000, 1) | inferred |
| 48 | 0x4d7ff0 | (unique, 0x7c800, 2) = (register, 0x40a0, 2) + (const, 0x1, 2) | (unique, 0x7c800, 2) | (register, 0x40a0, 2), (const, 0x1, 2) | exact |
| 49 | 0x4d7ffc | (unique, 0x2400, 1) = int_sless((unique, 0x7c800, 2), (stack, 0xffffffffffffffdc, 2)) | (unique, 0x2400, 1) | (unique, 0x7c800, 2), (stack, 0xffffffffffffffdc, 2) | inferred |
| 50 | 0x4d7ffc | if ((unique, 0x2400, 1)) goto (ram, 0x4d7fd8, 1) |  | (ram, 0x4d7fd8, 1), (unique, 0x2400, 1) | inferred |
| 51 | 0x4d8020 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 52 | 0x4d8020 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 53 | 0x4d8020 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 54 | 0x4d8020 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -224 | local_e0 | undefined1 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined1 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined2 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4d7f54\n0x4d7fd0"]
    BB1["Block 1\n0x4d7fd4\n0x4d7fd4"]
    BB2["Block 2\n0x4d7fd8\n0x4d7fe8"]
    BB3["Block 3\n0x4d8008\n0x4d8020"]
    BB4["Block 4\n0x4d7fec\n0x4d7ffc"]
    BB5["Block 5\n0x4d800c\n0x4d8020"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d7f54 | 0x4d7fd0 | 0 | 2 |
| 1 | 0x4d7fd4 | 0x4d7fd4 | 1 | 1 |
| 2 | 0x4d7fd8 | 0x4d7fe8 | 2 | 2 |
| 3 | 0x4d8008 | 0x4d8020 | 1 | 0 |
| 4 | 0x4d7fec | 0x4d7ffc | 1 | 2 |
| 5 | 0x4d800c | 0x4d8020 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4d7f54\n0x4d7fd3"]
    BB1["Block 1\n0x4d7fd4\n0x4d7fd7"]
    BB2["Block 2\n0x4d7fd8\n0x4d7feb"]
    BB3["Block 3\n0x4d7fec\n0x4d7fff"]
    BB4["Block 4\n0x4d8000\n0x4d8007"]
    BB5["Block 5\n0x4d8008\n0x4d800b"]
    BB6["Block 6\n0x4d800c\n0x4d8023"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d7f54 | 0x4d7fd3 | 32 |
| 1 | 0x4d7fd4 | 0x4d7fd7 | 1 |
| 2 | 0x4d7fd8 | 0x4d7feb | 5 |
| 3 | 0x4d7fec | 0x4d7fff | 5 |
| 4 | 0x4d8000 | 0x4d8007 | 2 |
| 5 | 0x4d8008 | 0x4d800b | 1 |
| 6 | 0x4d800c | 0x4d8023 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CGarage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b620, 8) |
| call_arg | callee: (ram, 0x4d7d90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsGarageEmpty["IsGarageEmpty"]
    FindObjectsIntersectingCube_callee["FindObjectsIntersectingCube"]
    IsGarageEmpty -->|"call"| FindObjectsIntersectingCube_callee
    IsEntityTouching3D_callee["IsEntityTouching3D"]
    IsGarageEmpty -->|"call"| IsEntityTouching3D_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindObjectsIntersectingCube` | `CWorld` | `0x32b620` | `0x4d7fc4` | No | Yes | FindObjectsIntersectingCube |
| `IsEntityTouching3D` | `CGarage` | `0x4d7d90` | `0x4d7fe4` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871fa0` | — | — | INDIRECTION | No | Yes |
| `0x8b5f08` | — | — | DATA | No | Yes |

## Class Context: `CGarage`

```mermaid
classDiagram
    class CGarage {
        float BaseX
        float BaseY
        float BaseZ
        float Delta1X
        float Delta1Y
        FindDoorsWithGarage()
        OpenThisGarage()
        CloseThisGarage()
        InitDoorsAtStart()
        Update()
    }
    note "No inheritance relations found"
```

