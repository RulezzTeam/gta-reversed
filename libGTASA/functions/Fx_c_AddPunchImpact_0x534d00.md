# Function: `AddPunchImpact`

> **Qualified Name:** `Fx_c::AddPunchImpact`

| Property | Value |
| -------- | ----- |
| **Address** | `0x534d00` |
| **Signature** | `void AddPunchImpact(Fx_c * this, CVector * pos, CVector * dir, int32 num)` |
| **Return Type** | `void` |
| **Namespace** | `Fx_c` |
| **Class** | `Fx_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 76 |
| **Body Range** | `0x534d00` .. `0x534e2f` |

## Function Metadata

**Comment:**

fx.cpp:717
DWARF DIE: 76804e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddPunchImpact(Fx_c * this, CVector * pos, CVector * dir, int32 num)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x534d00
 * Qualified namespace: Fx_c
 * Class / struct (namespace): Fx_c
 * Signature: void AddPunchImpact(Fx_c * this, CVector * pos, CVector * dir, int32 num)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FxPrtMult_c @ 0x3304e0 | FxPrtMult_c
 * CALLEE: AddParticle @ 0x329450 | FxSystem_c
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: Fx_c * | Fx_c
 * TYPE: CVector * | CVector
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* fx.cpp:717
   DWARF DIE: 76804e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddPunchImpact(Fx_c * this, CVector * pos, CVector * dir, int32
   num) */

void __thiscall Fx_c::AddPunchImpact(Fx_c *this,CVector *pos,CVector *dir,int32 num)

{
  CSimpleTransform *pCVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  FxPrtMult_c FStack_60;
  
                    /* Unresolved local var: FxPrtMult_c fxMults@[???]
                       Unresolved local var: CVector vec@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  uVar3 = (pos->super_RwV3d).y;
  uVar4 = (pos->super_RwV3d).z;
  pCVar1 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
  uVar5 = (pCVar1->m_translate).super_RwV3d.y;
  uVar6 = (pCVar1->m_translate).super_RwV3d.z;
  fVar2 = (pCVar1->m_translate).super_RwV3d.x - (pos->super_RwV3d).x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  if (((float)uVar5 - (float)uVar3) * ((float)uVar5 - (float)uVar3) + fVar2 * fVar2 +
      ((float)uVar6 - (float)uVar4) * ((float)uVar6 - (float)uVar4) <= 625.0) {
    FxPrtMult_c::FxPrtMult_c(&FStack_60,1.0,1.0,1.0,0.4,0.1,0.0,0.1);
    FxSystem_c::AddParticle
              (g_fx.m_fxSysSmoke2,&pos->super_RwV3d,&dir->super_RwV3d,0.0,&FStack_60,-1.0,1.2,0.6,
               '\0');
    FxSystem_c::AddParticle
              (g_fx.m_fxSysSmoke2,&pos->super_RwV3d,&dir->super_RwV3d,0.05,&FStack_60,-1.0,1.2,0.6,
               '\0');
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x534d00` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x534d00` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x534d00` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x534d28` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a6, 8)` | Load value from memory address |
| 4 | `0x534d28` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x534d28` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0x1000006e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x534d2c` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x534d2c` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0x100000fe, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x534d2c` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x534d2c` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(unique, 0x1000010e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x534d2c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000106, 8)` | Load value from memory address |
| 11 | `0x534d2c` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000116, 8)` | Load value from memory address |
| 12 | `0x534d34` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x534d34` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(unique, 0x1000004e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x534d34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000086, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x534d3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x534d40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x534d44` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x534d44` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000014e, 8), (unique, 0x10000156, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x534d44` | **COPY** | `(unique, 0x1000014e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 20 | `0x534d44` | **COPY** | `(unique, 0x10000156, 8)` | `(unique, 0x1000015e, 8)` | Direct copy/assignment of a value |
| 21 | `0x534d44` | **CAST** | `(unique, 0x1000015e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 22 | `0x534d48` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ee, 8)` | Load value from memory address |
| 23 | `0x534d48` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x534d48` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(unique, 0x100000be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x534d48` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(unique, 0x100000d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x534d4c` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x534d4c` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(unique, 0x1000011e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x534d4c` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(unique, 0x10000126, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x534d4c` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x534d4c` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(unique, 0x10000136, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x534d4c` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(unique, 0x1000013e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x534d4c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000012e, 8)` | Load value from memory address |
| 33 | `0x534d4c` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000146, 8)` | Load value from memory address |
| 34 | `0x534d54` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 35 | `0x534d58` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000166, 4), (unique, 0x1000016a, 4)` | Floating-point subtraction |
| 36 | `0x534d58` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x1000016e, 4), (unique, 0x10000172, 4)` | Floating-point subtraction |
| 37 | `0x534d58` | **CAST** | `(unique, 0x10000166, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 38 | `0x534d58` | **CAST** | `(unique, 0x1000016a, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 39 | `0x534d58` | **CAST** | `(unique, 0x1000016e, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 40 | `0x534d58` | **CAST** | `(unique, 0x10000172, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 41 | `0x534d60` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 42 | `0x534d60` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 43 | `0x534d64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 44 | `0x534d64` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 45 | `0x534d6c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 46 | `0x534d74` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x441c4000, 4)` | Floating-point less-than-or-equal |
| 47 | `0x534d74` | **CBRANCH** | `` | `(ram, 0x534e14, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 48 | `0x534da0` | **CALL** | `` | `(ram, 0x3304e0, 8), (register, 0x8, 8), (const, 0x3f800000, 4), (cons...` | Direct function call |
| 49 | `0x534da0` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x534da0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x534de4` | **CALL** | `` | `(ram, 0x329450, 8), (ram, 0xb062f0, 8), (unique, 0x10000176, 8), (uni...` | Direct function call |
| 52 | `0x534de4` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x534de4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x534de4` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x534de4` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x534e10` | **CALL** | `` | `(ram, 0x329450, 8), (ram, 0xb062f0, 8), (unique, 0x10000186, 8), (uni...` | Direct function call |
| 57 | `0x534e10` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x534e10` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x534e10` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x534e10` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x534e14` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x534e14` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x534e2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 64 | `0x534e2c` | **COPY** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8)` | Direct copy/assignment of a value |
| 65 | `0x534e2c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar4 | (register, 0x5044, 4) | ? | — | 732 | 748 | 16 |
| uVar5 | (register, 0x5060, 4) | ? | — | 740 | 745 | 5 |
| fVar2 | (register, 0x5000, 4) | ? | — | 86 | 107 | 21 |
| uVar3 | (register, 0x5040, 4) | ? | — | 731 | 746 | 15 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 310 | 736 | 426 |
| pCVar1 | (unique, 0x1000014e, 8) | ? | — | 310 | 742 | 432 |
| pCVar1 | (unique, 0x10000156, 8) | ? | — | 310 | 743 | 433 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| dir | (register, 0x4010, 8) | ? | — | 750 | 752 | 2 |
| pos | (register, 0x4008, 8) | ? | — | 708 | 751 | 43 |
| num | (register, 0x4018, 4) | ? | — | — | — | — |
| uVar6 | (register, 0x5064, 4) | ? | — | 741 | 747 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Fx_c * | 1 |
| dir | CVector * | 1 |
| pos | CVector * | 1 |
| num | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x534d44 | PTRSUB@0x534d48, PTRSUB@0x534d4c, PTRSUB@0x534d4c |

### SSA Def-Use Graph

Nodes: 12 | Edges: 26

## Decompiler AST

Nodes: 138 | Edges: 137

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x534d00 | — |
| block_1 | BlockNode | B1 | 0x534d44 | — |
| block_2 | BlockNode | B2 | 0x534d44 | — |
| block_3 | BlockNode | B3 | 0x534d78 | — |
| block_4 | BlockNode | B4 | 0x534e14 | — |
| stmt_0 | StmtNode | assignment | 0x534d00 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x534d00 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x534d00 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x534d28 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000a6, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x534d28 | 4 |
| expr_9 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x534d28 | 5 |
| expr_11 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x1000006e, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x534d2c | 6 |
| expr_13 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x534d2c | 7 |
| expr_15 | ExprNode | (unique, 0x10000106, 8) (unique, 0x100000fe, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x534d2c | 8 |
| expr_17 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x534d2c | 9 |
| expr_19 | ExprNode | (unique, 0x10000116, 8) (unique, 0x1000010e, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | load | 0x534d2c | 10 |
| expr_21 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000106, 8) | — | — |
| stmt_22 | StmtNode | load | 0x534d2c | 11 |
| expr_23 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000116, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x534d34 | 12 |
| expr_25 | ExprNode | (unique, 0x1000004e, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x534d34 | 13 |
| expr_27 | ExprNode | (unique, 0x10000086, 8) (unique, 0x1000004e, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x534d34 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000086, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x534d3c | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x534d40 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x534d44 | 17 |
| expr_35 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x534d44 | 18 |
| expr_37 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000014e, 8), (unique, 0x10000156, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x534d44 | 19 |
| expr_39 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x534d44 | 20 |
| expr_41 | ExprNode | (unique, 0x10000156, 8) (unique, 0x1000015e, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x534d44 | 21 |
| expr_43 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | load | 0x534d48 | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000ee, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x534d48 | 23 |
| expr_47 | ExprNode | (unique, 0x100000be, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x534d48 | 24 |
| expr_49 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x100000be, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x534d48 | 25 |
| expr_51 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x100000d6, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x534d4c | 26 |
| expr_53 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x534d4c | 27 |
| expr_55 | ExprNode | (unique, 0x10000126, 8) (unique, 0x1000011e, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x534d4c | 28 |
| expr_57 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x10000126, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x534d4c | 29 |
| expr_59 | ExprNode | (unique, 0x10000136, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x534d4c | 30 |
| expr_61 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x10000136, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x534d4c | 31 |
| expr_63 | ExprNode | (unique, 0x10000146, 8) (unique, 0x1000013e, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | load | 0x534d4c | 32 |
| expr_65 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000012e, 8) | — | — |
| stmt_66 | StmtNode | load | 0x534d4c | 33 |
| expr_67 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x10000146, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x534d54 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x534d58 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (unique, 0x10000166, 4), (unique, 0x1000016a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x534d58 | 36 |
| expr_73 | ExprNode | (register, 0x5024, 4) (unique, 0x1000016e, 4), (unique, 0x10000172, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x534d58 | 37 |
| expr_75 | ExprNode | (unique, 0x10000166, 4) (register, 0x5060, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x534d58 | 38 |
| expr_77 | ExprNode | (unique, 0x1000016a, 4) (register, 0x5040, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x534d58 | 39 |
| expr_79 | ExprNode | (unique, 0x1000016e, 4) (register, 0x5064, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x534d58 | 40 |
| expr_81 | ExprNode | (unique, 0x10000172, 4) (register, 0x5044, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x534d60 | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x534d60 | 42 |
| expr_85 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x534d64 | 43 |
| expr_87 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x534d64 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x534d6c | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x534d74 | 46 |
| expr_93 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x441c4000, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x534d74 | 47 |
| expr_95 | ExprNode | None (ram, 0x534e14, 1), (unique, 0x2800, 1) | — | — |
| stmt_96 | StmtNode | call | 0x534da0 | 48 |
| expr_97 | ExprNode | None (ram, 0x3304e0, 8), (register, 0x8, 8), (const, 0x3f800000, 4), (const, ... | — | — |
| stmt_98 | StmtNode | assignment | 0x534da0 | 49 |
| expr_99 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0xab, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x534da0 | 50 |
| expr_101 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xab, 4) | — | — |
| stmt_102 | StmtNode | call | 0x534de4 | 51 |
| expr_103 | ExprNode | None (ram, 0x329450, 8), (ram, 0xb062f0, 8), (unique, 0x10000176, 8), (unique... | — | — |
| stmt_104 | StmtNode | assignment | 0x534de4 | 52 |
| expr_105 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0xd9, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x534de4 | 53 |
| expr_107 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xd9, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x534de4 | 54 |
| expr_109 | ExprNode | (unique, 0x10000176, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x534de4 | 55 |
| expr_111 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | call | 0x534e10 | 56 |
| expr_113 | ExprNode | None (ram, 0x329450, 8), (ram, 0xb062f0, 8), (unique, 0x10000186, 8), (unique... | — | — |
| stmt_114 | StmtNode | assignment | 0x534e10 | 57 |
| expr_115 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0xf2, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x534e10 | 58 |
| expr_117 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xf2, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x534e10 | 59 |
| expr_119 | ExprNode | (unique, 0x10000186, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x534e10 | 60 |
| expr_121 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x534e14 | 61 |
| expr_123 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (ram, 0xb062f0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x534e14 | 62 |
| expr_125 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_126 | StmtNode | return | 0x534e2c | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x534e2c | 64 |
| expr_129 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x534e2c | 65 |
| expr_131 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x534d00 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x534d00 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 2 | 0x534d00 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 3 | 0x534d28 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000a6, 8) | exact |
| 4 | 0x534d28 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x534d28 | (unique, 0x100000a6, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (unique, 0x1000006e, 8), (const, 0x0, 8) | inferred |
| 6 | 0x534d2c | (unique, 0x100000fe, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 7 | 0x534d2c | (unique, 0x10000106, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x4, 8)) | (unique, 0x10000106, 8) | (unique, 0x100000fe, 8), (const, 0x4, 8) | inferred |
| 8 | 0x534d2c | (unique, 0x1000010e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x534d2c | (unique, 0x10000116, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x8, 8)) | (unique, 0x10000116, 8) | (unique, 0x1000010e, 8), (const, 0x8, 8) | inferred |
| 10 | 0x534d2c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000106, 8) | exact |
| 11 | 0x534d2c | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000116, 8) | exact |
| 12 | 0x534d34 | (unique, 0x1000004e, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000004e, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 13 | 0x534d34 | (unique, 0x10000086, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (unique, 0x1000004e, 8), (const, 0x0, 8) | inferred |
| 14 | 0x534d34 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000086, 8), (const, 0x8, 8) | inferred |
| 15 | 0x534d3c | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 16 | 0x534d40 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 17 | 0x534d44 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 18 | 0x534d44 | (unique, 0x3b500, 8) = phi((unique, 0x1000014e, 8), (unique, 0x10000156, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000014e, 8), (unique, 0x10000156, 8) | inferred |
| 19 | 0x534d44 | (unique, 0x1000014e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000014e, 8) | (unique, 0x23700, 8) | inferred |
| 20 | 0x534d44 | (unique, 0x10000156, 8) = copy((unique, 0x1000015e, 8)) | (unique, 0x10000156, 8) | (unique, 0x1000015e, 8) | inferred |
| 21 | 0x534d44 | (unique, 0x1000015e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000015e, 8) | (unique, 0x23700, 8) | inferred |
| 22 | 0x534d48 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000ee, 8) | exact |
| 23 | 0x534d48 | (unique, 0x100000be, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 24 | 0x534d48 | (unique, 0x100000d6, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (unique, 0x100000be, 8), (const, 0x0, 8) | inferred |
| 25 | 0x534d48 | (unique, 0x100000ee, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (unique, 0x100000d6, 8), (const, 0x0, 8) | inferred |
| 26 | 0x534d4c | (unique, 0x1000011e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 27 | 0x534d4c | (unique, 0x10000126, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (unique, 0x1000011e, 8), (const, 0x0, 8) | inferred |
| 28 | 0x534d4c | (unique, 0x1000012e, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x4, 8)) | (unique, 0x1000012e, 8) | (unique, 0x10000126, 8), (const, 0x4, 8) | inferred |
| 29 | 0x534d4c | (unique, 0x10000136, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 30 | 0x534d4c | (unique, 0x1000013e, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (unique, 0x10000136, 8), (const, 0x0, 8) | inferred |
| 31 | 0x534d4c | (unique, 0x10000146, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x8, 8)) | (unique, 0x10000146, 8) | (unique, 0x1000013e, 8), (const, 0x8, 8) | inferred |
| 32 | 0x534d4c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000012e, 8) | exact |
| 33 | 0x534d4c | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x10000146, 8) | exact |
| 34 | 0x534d54 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x534d58 | (register, 0x5020, 4) = float_sub((unique, 0x10000166, 4), (unique, 0x1000016a, 4)) | (register, 0x5020, 4) | (unique, 0x10000166, 4), (unique, 0x1000016a, 4) | inferred |
| 36 | 0x534d58 | (register, 0x5024, 4) = float_sub((unique, 0x1000016e, 4), (unique, 0x10000172, 4)) | (register, 0x5024, 4) | (unique, 0x1000016e, 4), (unique, 0x10000172, 4) | inferred |
| 37 | 0x534d58 | (unique, 0x10000166, 4) = cast((register, 0x5060, 4)) | (unique, 0x10000166, 4) | (register, 0x5060, 4) | inferred |
| 38 | 0x534d58 | (unique, 0x1000016a, 4) = cast((register, 0x5040, 4)) | (unique, 0x1000016a, 4) | (register, 0x5040, 4) | inferred |
| 39 | 0x534d58 | (unique, 0x1000016e, 4) = cast((register, 0x5064, 4)) | (unique, 0x1000016e, 4) | (register, 0x5064, 4) | inferred |
| 40 | 0x534d58 | (unique, 0x10000172, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000172, 4) | (register, 0x5044, 4) | inferred |
| 41 | 0x534d60 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 42 | 0x534d60 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 43 | 0x534d64 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 44 | 0x534d64 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 45 | 0x534d6c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 46 | 0x534d74 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x441c4000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x441c4000, 4) | inferred |
| 47 | 0x534d74 | if ((unique, 0x2800, 1)) goto (ram, 0x534e14, 1) |  | (ram, 0x534e14, 1), (unique, 0x2800, 1) | inferred |
| 48 | 0x534da0 | (ram, 0x3304e0, 8)((register, 0x8, 8), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3ecccccd, 4), (const, 0x3dcccccd, 4), (const, 0x0, 4), (const, 0x3dcccccd, 4)) |  | (ram, 0x3304e0, 8), (register, 0x8, 8), (const, 0x3f800000, 4), (co... | inferred |
| 49 | 0x534da0 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0xab, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0xab, 4) | inferred |
| 50 | 0x534da0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xab, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xab, 4) | inferred |
| 51 | 0x534de4 | (ram, 0x329450, 8)((ram, 0xb062f0, 8), (unique, 0x10000176, 8), (unique, 0x1000017e, 8), (const, 0x0, 4), (register, 0x8, 8), (const, 0xbf800000, 4), (const, 0x3f99999a, 4), (const, 0x3f19999a, 4), (const, 0x0, 1)) |  | (ram, 0x329450, 8), (ram, 0xb062f0, 8), (unique, 0x10000176, 8), (u... | inferred |
| 52 | 0x534de4 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0xd9, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0xd9, 4) | inferred |
| 53 | 0x534de4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xd9, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xd9, 4) | inferred |
| 54 | 0x534de4 | (unique, 0x10000176, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000176, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 55 | 0x534de4 | (unique, 0x1000017e, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 4)) | (unique, 0x1000017e, 8) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 56 | 0x534e10 | (ram, 0x329450, 8)((ram, 0xb062f0, 8), (unique, 0x10000186, 8), (unique, 0x1000018e, 8), (const, 0x3d4ccccd, 4), (register, 0x8, 8), (const, 0xbf800000, 4), (const, 0x3f99999a, 4), (const, 0x3f19999a, 4), (const, 0x0, 1)) |  | (ram, 0x329450, 8), (ram, 0xb062f0, 8), (unique, 0x10000186, 8), (u... | inferred |
| 57 | 0x534e10 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0xf2, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0xf2, 4) | inferred |
| 58 | 0x534e10 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xf2, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xf2, 4) | inferred |
| 59 | 0x534e10 | (unique, 0x10000186, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000186, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 60 | 0x534e10 | (unique, 0x1000018e, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 4)) | (unique, 0x1000018e, 8) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 61 | 0x534e14 | (ram, 0xb062f0, 8) = phi((ram, 0xb062f0, 8), (ram, 0xb062f0, 8)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (ram, 0xb062f0, 8) | inferred |
| 62 | 0x534e14 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 63 | 0x534e2c | return  |  | (const, 0x0, 8) | inferred |
| 64 | 0x534e2c | (ram, 0xb062f0, 8) = copy((ram, 0xb062f0, 8)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8) | inferred |
| 65 | 0x534e2c | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x534d00\n0x534d44"]
    BB1["Block 1\n0x534d44\n0x534d44"]
    BB2["Block 2\n0x534d44\n0x534d74"]
    BB3["Block 3\n0x534d78\n0x534e10"]
    BB4["Block 4\n0x534e14\n0x534e2c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x534d00 | 0x534d44 | 0 | 2 |
| 1 | 0x534d44 | 0x534d44 | 1 | 1 |
| 2 | 0x534d44 | 0x534d74 | 2 | 2 |
| 3 | 0x534d78 | 0x534e10 | 1 | 1 |
| 4 | 0x534e14 | 0x534e2c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x534d00\n0x534d77"]
    BB1["Block 1\n0x534d78\n0x534e13"]
    BB2["Block 2\n0x534e14\n0x534e2f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x534d00 | 0x534d77 | 30 |
| 1 | 0x534d78 | 0x534e13 | 39 |
| 2 | 0x534e14 | 0x534e2f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | Fx_c * |
| parameter | dir | CVector * |
| parameter | pos | CVector * |
| parameter | num | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3304e0, 8) |
| call_arg | callee: (ram, 0x329450, 8) |
| call_arg | callee: (ram, 0x329450, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddPunchImpact["AddPunchImpact"]
    AddPunchImpact_caller["AddPunchImpact"]
    AddPunchImpact_caller --> AddPunchImpact
    FxPrtMult_c_callee["FxPrtMult_c"]
    AddPunchImpact -->|"call"| FxPrtMult_c_callee
    AddParticle_callee["AddParticle"]
    AddPunchImpact -->|"call"| AddParticle_callee
    AddParticle_callee["AddParticle"]
    AddPunchImpact -->|"call"| AddParticle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddPunchImpact` | `Fx_c` | `0x330eb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FxPrtMult_c` | `FxPrtMult_c` | `0x3304e0` | `0x534da0` | No | Yes | FxPrtMult_c |
| `AddParticle` | `FxSystem_c` | `0x329450` | `0x534de4` | No | Yes | AddParticle |
| `AddParticle` | `FxSystem_c` | `0x329450` | `0x534e10` | No | Yes | AddParticle |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949808` | — | — | DATA | No | Yes |
| `0x330ebc` | Fx_c::AddPunchImpact | Fx_c | COMPUTED_CALL | Yes | Yes |
| `0x8734b0` | — | — | INDIRECTION | No | Yes |
| `0x8bba18` | — | — | DATA | No | Yes |

## Class Context: `Fx_c`

```mermaid
classDiagram
    class Fx_c {
        FxSystem_c * m_fxSysBlood
        FxSystem_c * m_fxSysBoatSplash
        FxSystem_c * m_fxSysBubble
        FxSystem_c * m_fxSysDebris
        FxSystem_c * m_fxSysSmoke
        TriggerFootSplash()
        AddBlood()
        AddBulletImpact()
        Init()
        Exit()
    }
    note "No inheritance relations found"
```

