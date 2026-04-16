# Function: `CEventHitByWaterCannon`

> **Qualified Name:** `CEventHitByWaterCannon::CEventHitByWaterCannon`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54a5f8` |
| **Signature** | `void CEventHitByWaterCannon(CEventHitByWaterCannon * this, CVector * vPos, CVector * vVel)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHitByWaterCannon` |
| **Class** | `CEventHitByWaterCannon` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x54a5f8` .. `0x54a633` |

## Function Metadata

**Comment:**

Events.cpp:6407
DWARF DIE: 7bd027
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CEventHitByWaterCannon(CEventHitByWaterCannon * this, CVector * vPos, CVector * vVel)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54a5f8
 * Qualified namespace: CEventHitByWaterCannon
 * Class / struct (namespace): CEventHitByWaterCannon
 * Signature: void CEventHitByWaterCannon(CEventHitByWaterCannon * this, CVector * vPos, CVector * vVel)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CEventHitByWaterCannon * | CEventHitByWaterCannon
 * TYPE: CVector * | CVector
 */

/* Events.cpp:6407
   DWARF DIE: 7bd027
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CEventHitByWaterCannon(CEventHitByWaterCannon * this, CVector *
   vPos, CVector * vVel) */

void __thiscall
CEventHitByWaterCannon::CEventHitByWaterCannon
          (CEventHitByWaterCannon *this,CVector *vPos,CVector *vVel)

{
  RwReal RVar1;
  
                    /* Begin: inline void CEvent(CEvent * this) */
  (this->super_CEvent).m_iAccumulatedTime = 0;
  (this->super_CEvent).m_bIsPersistent = false;
  (this->super_CEvent)._vptr_CEvent = (_func_int **)&PTR__CEvent_0092e060;
  (this->m_vPos).super_RwV3d.z = (vPos->super_RwV3d).z;
  RVar1 = (vPos->super_RwV3d).y;
  (this->m_vPos).super_RwV3d.x = (vPos->super_RwV3d).x;
  (this->m_vPos).super_RwV3d.y = RVar1;
  (this->m_vVel).super_RwV3d.z = (vVel->super_RwV3d).z;
  RVar1 = (vVel->super_RwV3d).y;
  (this->m_vVel).super_RwV3d.x = (vVel->super_RwV3d).x;
  (this->m_vVel).super_RwV3d.y = RVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54a5f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x54a5f8` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x54a5f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x54a5fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 4 | `0x54a5fc` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x54a5fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000018, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x54a60c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8), (unique, 0x100001a8, 8)` | Store value to memory address |
| 7 | `0x54a60c` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0x92e060, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x54a60c` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x54a60c` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(unique, 0x10000028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x54a60c` | **CAST** | `(unique, 0x100001a8, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 11 | `0x54a610` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x54a610` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x54a610` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000030, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x54a614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 15 | `0x54a614` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x54a614` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0x10000040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x54a614` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x54a618` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x54a618` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x54a618` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x54a618` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x10000108, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x54a618` | **LOAD** | `(unique, 0x10000118, 4)` | `(const, 0x1b1, 4), (unique, 0x10000100, 8)` | Load value from memory address |
| 23 | `0x54a618` | **LOAD** | `(unique, 0x1000011c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000110, 8)` | Load value from memory address |
| 24 | `0x54a61c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000130, 8), (unique, 0x10000118, 4)` | Store value to memory address |
| 25 | `0x54a61c` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x54a61c` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0x10000120, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x54a61c` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(unique, 0x10000128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x54a61c` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x54a61c` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0x10000138, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x54a61c` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x10000140, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x54a61c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000148, 8), (unique, 0x1000011c, 4)` | Store value to memory address |
| 32 | `0x54a620` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x54a620` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x54a620` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000068, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x54a624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 36 | `0x54a624` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x54a624` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(unique, 0x10000078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x54a624` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x54a628` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x54a628` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x10000150, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x54a628` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x54a628` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(unique, 0x10000160, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x54a628` | **LOAD** | `(unique, 0x10000170, 4)` | `(const, 0x1b1, 4), (unique, 0x10000158, 8)` | Load value from memory address |
| 44 | `0x54a628` | **LOAD** | `(unique, 0x10000174, 4)` | `(const, 0x1b1, 4), (unique, 0x10000168, 8)` | Load value from memory address |
| 45 | `0x54a62c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000188, 8), (unique, 0x10000170, 4)` | Store value to memory address |
| 46 | `0x54a62c` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x54a62c` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(unique, 0x10000178, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x54a62c` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0x10000180, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x54a62c` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x54a62c` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0x10000190, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x54a62c` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(unique, 0x10000198, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x54a62c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a0, 8), (unique, 0x10000174, 4)` | Store value to memory address |
| 53 | `0x54a630` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (unique, 0x1000011c, 4) | ? | — | 81 | 88 | 7 |
| RVar1 | (unique, 0x10000174, 4) | ? | — | 94 | 101 | 7 |
| this | (register, 0x4000, 8) | ? | — | 46 | 98 | 52 |
| vVel | (register, 0x4010, 8) | ? | — | 58 | 91 | 33 |
| vPos | (register, 0x4008, 8) | ? | — | 51 | 78 | 27 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventHitByWaterCannon * | 1 |
| vVel | CVector * | 1 |
| vPos | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 19

## Decompiler AST

Nodes: 110 | Edges: 109

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54a5f8 | — |
| stmt_0 | StmtNode | store | 0x54a5f8 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x54a5f8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x54a5f8 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000008, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | store | 0x54a5fc | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x54a5fc | 4 |
| expr_9 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x54a5fc | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000018, 8), (const, 0xc, 8) | — | — |
| stmt_12 | StmtNode | store | 0x54a60c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b0, 8), (unique, 0x100001a8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x54a60c | 7 |
| expr_15 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0x92e060, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x54a60c | 8 |
| expr_17 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x54a60c | 9 |
| expr_19 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x10000028, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54a60c | 10 |
| expr_21 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x10000000, 8) | — | — |
| stmt_22 | StmtNode | load | 0x54a610 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x54a610 | 12 |
| expr_25 | ExprNode | (unique, 0x10000030, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x54a610 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000030, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | store | 0x54a614 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x54a614 | 15 |
| expr_31 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x54a614 | 16 |
| expr_33 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x10000040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x54a614 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c0, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x54a618 | 18 |
| expr_37 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x54a618 | 19 |
| expr_39 | ExprNode | (unique, 0x10000100, 8) (unique, 0x100000f8, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x54a618 | 20 |
| expr_41 | ExprNode | (unique, 0x10000108, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x54a618 | 21 |
| expr_43 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000108, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | load | 0x54a618 | 22 |
| expr_45 | ExprNode | (unique, 0x10000118, 4) (const, 0x1b1, 4), (unique, 0x10000100, 8) | — | — |
| stmt_46 | StmtNode | load | 0x54a618 | 23 |
| expr_47 | ExprNode | (unique, 0x1000011c, 4) (const, 0x1b1, 4), (unique, 0x10000110, 8) | — | — |
| stmt_48 | StmtNode | store | 0x54a61c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000130, 8), (unique, 0x10000118, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x54a61c | 25 |
| expr_51 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x54a61c | 26 |
| expr_53 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000120, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x54a61c | 27 |
| expr_55 | ExprNode | (unique, 0x10000130, 8) (unique, 0x10000128, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x54a61c | 28 |
| expr_57 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x54a61c | 29 |
| expr_59 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000138, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x54a61c | 30 |
| expr_61 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000140, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | store | 0x54a61c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000148, 8), (unique, 0x1000011c, 4) | — | — |
| stmt_64 | StmtNode | load | 0x54a620 | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x54a620 | 33 |
| expr_67 | ExprNode | (unique, 0x10000068, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x54a620 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000068, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | store | 0x54a624 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x54a624 | 36 |
| expr_73 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x54a624 | 37 |
| expr_75 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x54a624 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d8, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x54a628 | 39 |
| expr_79 | ExprNode | (unique, 0x10000150, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x54a628 | 40 |
| expr_81 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000150, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x54a628 | 41 |
| expr_83 | ExprNode | (unique, 0x10000160, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x54a628 | 42 |
| expr_85 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000160, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | load | 0x54a628 | 43 |
| expr_87 | ExprNode | (unique, 0x10000170, 4) (const, 0x1b1, 4), (unique, 0x10000158, 8) | — | — |
| stmt_88 | StmtNode | load | 0x54a628 | 44 |
| expr_89 | ExprNode | (unique, 0x10000174, 4) (const, 0x1b1, 4), (unique, 0x10000168, 8) | — | — |
| stmt_90 | StmtNode | store | 0x54a62c | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000188, 8), (unique, 0x10000170, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x54a62c | 46 |
| expr_93 | ExprNode | (unique, 0x10000178, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x54a62c | 47 |
| expr_95 | ExprNode | (unique, 0x10000180, 8) (unique, 0x10000178, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x54a62c | 48 |
| expr_97 | ExprNode | (unique, 0x10000188, 8) (unique, 0x10000180, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x54a62c | 49 |
| expr_99 | ExprNode | (unique, 0x10000190, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x54a62c | 50 |
| expr_101 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000190, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x54a62c | 51 |
| expr_103 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x10000198, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | store | 0x54a62c | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a0, 8), (unique, 0x10000174, 4) | — | — |
| stmt_106 | StmtNode | return | 0x54a630 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54a5f8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 1 | 0x54a5f8 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x54a5f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000008, 8), (const, 0x8, 8) | inferred |
| 3 | 0x54a5fc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 4 | 0x54a5fc | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x54a5fc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000018, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000018, 8), (const, 0xc, 8) | inferred |
| 6 | 0x54a60c | *((unique, 0x100000b0, 8)) = (unique, 0x100001a8, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b0, 8), (unique, 0x100001a8, 8) | exact |
| 7 | 0x54a60c | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0x92e060, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0x92e060, 8) | inferred |
| 8 | 0x54a60c | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x54a60c | (unique, 0x100000b0, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (unique, 0x10000028, 8), (const, 0x0, 8) | inferred |
| 10 | 0x54a60c | (unique, 0x100001a8, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x100001a8, 8) | (unique, 0x10000000, 8) | inferred |
| 11 | 0x54a610 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x54a610 | (unique, 0x10000030, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 13 | 0x54a610 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000030, 8), (const, 0x8, 8) | inferred |
| 14 | 0x54a614 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 15 | 0x54a614 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 16 | 0x54a614 | (unique, 0x100000c0, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (unique, 0x10000040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x54a614 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c0, 8), (const, 0x8, 8) | inferred |
| 18 | 0x54a618 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 19 | 0x54a618 | (unique, 0x10000100, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (unique, 0x100000f8, 8), (const, 0x0, 8) | inferred |
| 20 | 0x54a618 | (unique, 0x10000108, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x54a618 | (unique, 0x10000110, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x4, 8)) | (unique, 0x10000110, 8) | (unique, 0x10000108, 8), (const, 0x4, 8) | inferred |
| 22 | 0x54a618 | (unique, 0x10000118, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000118, 4) | (const, 0x1b1, 4), (unique, 0x10000100, 8) | exact |
| 23 | 0x54a618 | (unique, 0x1000011c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000011c, 4) | (const, 0x1b1, 4), (unique, 0x10000110, 8) | exact |
| 24 | 0x54a61c | *((unique, 0x10000130, 8)) = (unique, 0x10000118, 4) |  | (const, 0x1b1, 4), (unique, 0x10000130, 8), (unique, 0x10000118, 4) | exact |
| 25 | 0x54a61c | (unique, 0x10000120, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 26 | 0x54a61c | (unique, 0x10000128, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (unique, 0x10000120, 8), (const, 0x0, 8) | inferred |
| 27 | 0x54a61c | (unique, 0x10000130, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (unique, 0x10000128, 8), (const, 0x0, 8) | inferred |
| 28 | 0x54a61c | (unique, 0x10000138, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 29 | 0x54a61c | (unique, 0x10000140, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (unique, 0x10000138, 8), (const, 0x0, 8) | inferred |
| 30 | 0x54a61c | (unique, 0x10000148, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x4, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000140, 8), (const, 0x4, 8) | inferred |
| 31 | 0x54a61c | *((unique, 0x10000148, 8)) = (unique, 0x1000011c, 4) |  | (const, 0x1b1, 4), (unique, 0x10000148, 8), (unique, 0x1000011c, 4) | exact |
| 32 | 0x54a620 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x54a620 | (unique, 0x10000068, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 34 | 0x54a620 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000068, 8), (const, 0x8, 8) | inferred |
| 35 | 0x54a624 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 36 | 0x54a624 | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 37 | 0x54a624 | (unique, 0x100000d8, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (unique, 0x10000078, 8), (const, 0x0, 8) | inferred |
| 38 | 0x54a624 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d8, 8), (const, 0x8, 8) | inferred |
| 39 | 0x54a628 | (unique, 0x10000150, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 40 | 0x54a628 | (unique, 0x10000158, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000150, 8), (const, 0x0, 8) | inferred |
| 41 | 0x54a628 | (unique, 0x10000160, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 42 | 0x54a628 | (unique, 0x10000168, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x4, 8)) | (unique, 0x10000168, 8) | (unique, 0x10000160, 8), (const, 0x4, 8) | inferred |
| 43 | 0x54a628 | (unique, 0x10000170, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000170, 4) | (const, 0x1b1, 4), (unique, 0x10000158, 8) | exact |
| 44 | 0x54a628 | (unique, 0x10000174, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000174, 4) | (const, 0x1b1, 4), (unique, 0x10000168, 8) | exact |
| 45 | 0x54a62c | *((unique, 0x10000188, 8)) = (unique, 0x10000170, 4) |  | (const, 0x1b1, 4), (unique, 0x10000188, 8), (unique, 0x10000170, 4) | exact |
| 46 | 0x54a62c | (unique, 0x10000178, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000178, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 47 | 0x54a62c | (unique, 0x10000180, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (unique, 0x10000178, 8), (const, 0x0, 8) | inferred |
| 48 | 0x54a62c | (unique, 0x10000188, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (unique, 0x10000180, 8), (const, 0x0, 8) | inferred |
| 49 | 0x54a62c | (unique, 0x10000190, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000190, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 50 | 0x54a62c | (unique, 0x10000198, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (unique, 0x10000190, 8), (const, 0x0, 8) | inferred |
| 51 | 0x54a62c | (unique, 0x100001a0, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x4, 8)) | (unique, 0x100001a0, 8) | (unique, 0x10000198, 8), (const, 0x4, 8) | inferred |
| 52 | 0x54a62c | *((unique, 0x100001a0, 8)) = (unique, 0x10000174, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a0, 8), (unique, 0x10000174, 4) | exact |
| 53 | 0x54a630 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54a5f8\n0x54a630"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54a5f8 | 0x54a630 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54a5f8\n0x54a633"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54a5f8 | 0x54a633 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventHitByWaterCannon * |
| parameter | vVel | CVector * |
| parameter | vPos | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000130, 8) |
| global_write | addr: (unique, 0x10000148, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000188, 8) |
| global_write | addr: (unique, 0x100001a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventHitByWaterCannon["CEventHitByWaterCannon"]
    CEventHitByWaterCannon_caller["CEventHitByWaterCannon"]
    CEventHitByWaterCannon_caller --> CEventHitByWaterCannon
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CEventHitByWaterCannon` | `CEventHitByWaterCannon` | `0x321500` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941b30` | — | — | DATA | No | Yes |
| `0x32150c` | CEventHitByWaterCannon::CEventHitByWaterCannon | CEventHitByWaterCannon | COMPUTED_CALL | Yes | Yes |
| `0x874770` | — | — | INDIRECTION | No | Yes |
| `0x8c02c0` | — | — | DATA | No | Yes |

## Class Context: `CEventHitByWaterCannon`

```mermaid
classDiagram
    class CEventHitByWaterCannon {
        CEvent super_CEvent
        CVector m_vPos
        CVector m_vVel
        CEventHitByWaterCannon()
        CEventHitByWaterCannon()
        virtual ~CEventHitByWaterCannon()
        virtual AffectsPed()
        virtual GetEventType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e050`
