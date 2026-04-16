# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleWaitForBus::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f4c04` |
| **Signature** | `bool ProcessPed(CTaskSimpleWaitForBus * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleWaitForBus` |
| **Class** | `CTaskSimpleWaitForBus` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x6f4c04` .. `0x6f4c77` |

## Function Metadata

**Comment:**

TaskBasic.cpp:3520
DWARF DIE: eddffe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleWaitForBus * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f4c04
 * Qualified namespace: CTaskSimpleWaitForBus
 * Class / struct (namespace): CTaskSimpleWaitForBus
 * Signature: bool ProcessPed(CTaskSimpleWaitForBus * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 * TYPE: long | long
 * TYPE: CTaskSimpleWaitForBus * | CTaskSimpleWaitForBus
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:3520
   DWARF DIE: eddffe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleWaitForBus * this, CPed * pPed) */

bool __thiscall CTaskSimpleWaitForBus::ProcessPed(CTaskSimpleWaitForBus *this,CPed *pPed)

{
  long lVar1;
  CVehicle *pCVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
                    /* Unresolved local var: CEntity * * pVehicles@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: int N@[???] */
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
  lVar1 = 0x32;
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CEntity * p@[???] */
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: CVehicle * pVehicle@[???] */
                    /* Begin: lexical_block_1_0_0 - Disjoint
                       Unresolved local var: CVehicle * pBus@[???]
                       Begin: inline float MagnitudeSqr(CVector * this) */
  while ((((pCVar2 = (CVehicle *)(pPed->m_pPedIntelligence->m_taskManager).m_tasks[lVar1 + -1],
           pCVar2 == (CVehicle *)0x0 || (((byte)(pCVar2->m_nVehicleFlags).field_0x1 >> 1 & 1) == 0))
          || (fVar5 = (pCVar2->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x,
             fVar4 = (pCVar2->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
             fVar6 = (pCVar2->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z,
             2.5e-05 <= fVar4 * fVar4 + fVar5 * fVar5 + fVar6 * fVar6)) ||
         ((int)(pCVar2->m_nMaxPassengers - 1) <= (int)(uint)pCVar2->m_nNumPassengers))) {
    lVar3 = lVar1 + -0x32;
    lVar1 = lVar1 + 1;
    if (0xe < lVar3) {
      return false;
    }
  }
  this->m_pBus = pCVar2;
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f4c08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6f4c08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f4c10` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x32, 8)` | Direct copy/assignment of a value |
| 3 | `0x6f4c14` | **LOAD** | `(unique, 0x10000130, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x6f4c14` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x6f4c14` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f4c14` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f4c14` | **INT_ADD** | `(unique, 0x100000f0, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 8 | `0x6f4c14` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a4, 8), (unique, 0x100000f0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6f4c14` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x10000130, 8)` | Type cast without changing bit representation |
| 10 | `0x6f4c18` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x6f4c18` | **CBRANCH** | `` | `(ram, 0x6f4c54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6f4c1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x6f4c1c` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4050, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6f4c1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000044, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6f4c20` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000001c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 16 | `0x6f4c20` | **CBRANCH** | `` | `(ram, 0x6f4c54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6f4c20` | **INT_RIGHT** | `(unique, 0x1000001b, 1)` | `(unique, 0x10000138, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 18 | `0x6f4c20` | **INT_AND** | `(unique, 0x1000001c, 1)` | `(unique, 0x1000001b, 1), (const, 0x1, 1)` | Bitwise AND |
| 19 | `0x6f4c20` | **CAST** | `(unique, 0x10000138, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 20 | `0x6f4c24` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100000bc, 8)` | Load value from memory address |
| 21 | `0x6f4c24` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 22 | `0x6f4c24` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6f4c24` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6f4c24` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6f4c24` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6f4c24` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000054, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6f4c24` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0x1000006c, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6f4c24` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0x100000cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6f4c24` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000100, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6f4c28` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x6f4c28` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6f4c28` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x1000007c, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6f4c28` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6f4c28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000110, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6f4c2c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 36 | `0x6f4c30` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 37 | `0x6f4c30` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 38 | `0x6f4c34` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 39 | `0x6f4c34` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 40 | `0x6f4c38` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x37d1b717, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 41 | `0x6f4c3c` | **CBRANCH** | `` | `(ram, 0x6f4c54, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6f4c40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 43 | `0x6f4c40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6f4c44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 45 | `0x6f4c44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x5e8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6f4c48` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer subtraction |
| 47 | `0x6f4c48` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 48 | `0x6f4c4c` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 49 | `0x6f4c50` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10000139, 4), (unique, 0x1000013d, 4)` | Signed integer less-than-or-equal (<=) |
| 50 | `0x6f4c50` | **CBRANCH** | `` | `(ram, 0x6f4c6c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 51 | `0x6f4c50` | **CAST** | `(unique, 0x10000139, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 52 | `0x6f4c50` | **CAST** | `(unique, 0x1000013d, 4)` | `(register, 0x4060, 4)` | Type cast without changing bit representation |
| 53 | `0x6f4c54` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffce, 8)` | Integer addition |
| 54 | `0x6f4c58` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 55 | `0x6f4c60` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0xe, 8), (register, 0x4050, 8)` | Signed integer less-than (<) |
| 56 | `0x6f4c60` | **CBRANCH** | `` | `(ram, 0x6f4c14, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 57 | `0x6f4c68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 58 | `0x6f4c68` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 59 | `0x6f4c6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8)` | Store value to memory address |
| 60 | `0x6f4c6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6f4c74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 62 | `0x6f4c74` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar6 | (register, 0x5060, 4) | ? | — | 38 | 50 | 12 |
| fVar4 | (register, 0x5020, 4) | ? | — | 32 | 43 | 11 |
| fVar5 | (register, 0x5040, 4) | ? | — | 26 | 48 | 22 |
| pCVar2 | (register, 0x4050, 8) | ? | — | 15 | 285 | 270 |
| lVar3 | (register, 0x4050, 8) | ? | — | 87 | 105 | 18 |
| this | (register, 0x4000, 8) | ? | — | 263 | 263 | 0 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 91 | 185 | 94 |
| lVar1 | (register, 0x4048, 8) | ? | — | 87 | 277 | 190 |
| lVar1 | (register, 0x4048, 8) | ? | — | 9 | 185 | 176 |
| pPed | (register, 0x4008, 8) | ? | — | 248 | 248 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleWaitForBus * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4048, 8) | 0x6f4c14 | INT_ADD@0x6f4c14, INT_ADD@0x6f4c54, INT_ADD@0x6f4c58 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 30

## Decompiler AST

Nodes: 135 | Edges: 134

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f4c04 | — |
| block_1 | BlockNode | B1 | 0x6f4c14 | — |
| block_2 | BlockNode | B2 | 0x6f4c1c | — |
| block_3 | BlockNode | B3 | 0x6f4c24 | — |
| block_4 | BlockNode | B4 | 0x6f4c40 | — |
| block_5 | BlockNode | B5 | 0x6f4c6c | — |
| block_6 | BlockNode | B6 | 0x6f4c54 | — |
| block_7 | BlockNode | B7 | 0x6f4c64 | — |
| stmt_0 | StmtNode | load | 0x6f4c08 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f4c08 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f4c10 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x32, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6f4c14 | 3 |
| expr_7 | ExprNode | (unique, 0x10000130, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f4c14 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f4c14 | 5 |
| expr_11 | ExprNode | (unique, 0x10000034, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f4c14 | 6 |
| expr_13 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f4c14 | 7 |
| expr_15 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f4c14 | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a4, 8), (unique, 0x100000f0, 8), (const,... | — | — |
| stmt_18 | StmtNode | assignment | 0x6f4c14 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (unique, 0x10000130, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f4c18 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x6f4c18 | 11 |
| expr_23 | ExprNode | None (ram, 0x6f4c54, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x6f4c1c | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f4c1c | 13 |
| expr_27 | ExprNode | (unique, 0x10000044, 8) (register, 0x4050, 8), (const, 0x568, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f4c1c | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000044, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f4c20 | 15 |
| expr_31 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000001c, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x6f4c20 | 16 |
| expr_33 | ExprNode | None (ram, 0x6f4c54, 1), (unique, 0x30c00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f4c20 | 17 |
| expr_35 | ExprNode | (unique, 0x1000001b, 1) (unique, 0x10000138, 1), (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f4c20 | 18 |
| expr_37 | ExprNode | (unique, 0x1000001c, 1) (unique, 0x1000001b, 1), (const, 0x1, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f4c20 | 19 |
| expr_39 | ExprNode | (unique, 0x10000138, 1) (unique, 0x4a100, 1) | — | — |
| stmt_40 | StmtNode | load | 0x6f4c24 | 20 |
| expr_41 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100000bc, 8) | — | — |
| stmt_42 | StmtNode | load | 0x6f4c24 | 21 |
| expr_43 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f4c24 | 22 |
| expr_45 | ExprNode | (unique, 0x10000054, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f4c24 | 23 |
| expr_47 | ExprNode | (unique, 0x10000064, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f4c24 | 24 |
| expr_49 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f4c24 | 25 |
| expr_51 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f4c24 | 26 |
| expr_53 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000054, 8), (const, 0x68, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f4c24 | 27 |
| expr_55 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x1000006c, 8), (const, 0x68, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f4c24 | 28 |
| expr_57 | ExprNode | (unique, 0x10000100, 8) (unique, 0x100000cc, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f4c24 | 29 |
| expr_59 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000100, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | load | 0x6f4c28 | 30 |
| expr_61 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f4c28 | 31 |
| expr_63 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f4c28 | 32 |
| expr_65 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x1000007c, 8), (const, 0x68, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f4c28 | 33 |
| expr_67 | ExprNode | (unique, 0x10000110, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f4c28 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000110, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f4c2c | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f4c30 | 36 |
| expr_73 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f4c30 | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6f4c34 | 38 |
| expr_77 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f4c34 | 39 |
| expr_79 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6f4c38 | 40 |
| expr_81 | ExprNode | (register, 0x100, 1) (const, 0x37d1b717, 4), (register, 0x5020, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x6f4c3c | 41 |
| expr_83 | ExprNode | None (ram, 0x6f4c54, 1), (register, 0x100, 1) | — | — |
| stmt_84 | StmtNode | load | 0x6f4c40 | 42 |
| expr_85 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6f4c40 | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x5ec, 8) | — | — |
| stmt_88 | StmtNode | load | 0x6f4c44 | 44 |
| expr_89 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6f4c44 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x5e8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6f4c48 | 46 |
| expr_93 | ExprNode | (unique, 0x78c00, 4) (register, 0x4058, 4), (const, 0x1, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6f4c48 | 47 |
| expr_95 | ExprNode | (register, 0x4058, 4) (unique, 0x4a100, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6f4c4c | 48 |
| expr_97 | ExprNode | (register, 0x4060, 4) (unique, 0x4a100, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x6f4c50 | 49 |
| expr_99 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000139, 4), (unique, 0x1000013d, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x6f4c50 | 50 |
| expr_101 | ExprNode | None (ram, 0x6f4c6c, 1), (unique, 0x2800, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6f4c50 | 51 |
| expr_103 | ExprNode | (unique, 0x10000139, 4) (unique, 0x78c00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6f4c50 | 52 |
| expr_105 | ExprNode | (unique, 0x1000013d, 4) (register, 0x4060, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6f4c54 | 53 |
| expr_107 | ExprNode | (register, 0x4050, 8) (register, 0x4048, 8), (const, 0xffffffffffffffce, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6f4c58 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6f4c60 | 55 |
| expr_111 | ExprNode | (unique, 0x2400, 1) (const, 0xe, 8), (register, 0x4050, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x6f4c60 | 56 |
| expr_113 | ExprNode | None (ram, 0x6f4c14, 1), (unique, 0x2400, 1) | — | — |
| stmt_114 | StmtNode | return | 0x6f4c68 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x6f4c68 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | store | 0x6f4c6c | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6f4c6c | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_122 | StmtNode | return | 0x6f4c74 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x6f4c74 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f4c08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6f4c08 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 2 | 0x6f4c10 | (register, 0x4048, 8) = copy((const, 0x32, 8)) | (register, 0x4048, 8) | (const, 0x32, 8) | inferred |
| 3 | 0x6f4c14 | (unique, 0x10000130, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000130, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x6f4c14 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x6f4c14 | (unique, 0x10000034, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000034, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 6 | 0x6f4c14 | (unique, 0x100000a4, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6f4c14 | (unique, 0x100000f0, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x100000f0, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | exact |
| 8 | 0x6f4c14 | (unique, 0xe300, 8) = ptradd((unique, 0x100000a4, 8), (unique, 0x100000f0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a4, 8), (unique, 0x100000f0, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6f4c14 | (register, 0x4050, 8) = cast((unique, 0x10000130, 8)) | (register, 0x4050, 8) | (unique, 0x10000130, 8) | inferred |
| 10 | 0x6f4c18 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6f4c18 | if ((unique, 0x31600, 1)) goto (ram, 0x6f4c54, 1) |  | (ram, 0x6f4c54, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x6f4c1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x6f4c1c | (unique, 0x10000044, 8) = ptrsub((register, 0x4050, 8), (const, 0x568, 8)) | (unique, 0x10000044, 8) | (register, 0x4050, 8), (const, 0x568, 8) | inferred |
| 14 | 0x6f4c1c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000044, 8), (const, 0x1, 8) | inferred |
| 15 | 0x6f4c20 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000001c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000001c, 1), (const, 0x0, 1) | inferred |
| 16 | 0x6f4c20 | if ((unique, 0x30c00, 1)) goto (ram, 0x6f4c54, 1) |  | (ram, 0x6f4c54, 1), (unique, 0x30c00, 1) | inferred |
| 17 | 0x6f4c20 | (unique, 0x1000001b, 1) = int_right((unique, 0x10000138, 1), (const, 0x1, 4)) | (unique, 0x1000001b, 1) | (unique, 0x10000138, 1), (const, 0x1, 4) | inferred |
| 18 | 0x6f4c20 | (unique, 0x1000001c, 1) = int_and((unique, 0x1000001b, 1), (const, 0x1, 1)) | (unique, 0x1000001c, 1) | (unique, 0x1000001b, 1), (const, 0x1, 1) | inferred |
| 19 | 0x6f4c20 | (unique, 0x10000138, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000138, 1) | (unique, 0x4a100, 1) | inferred |
| 20 | 0x6f4c24 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100000bc, 8) | exact |
| 21 | 0x6f4c24 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 22 | 0x6f4c24 | (unique, 0x10000054, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6f4c24 | (unique, 0x10000064, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6f4c24 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6f4c24 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6f4c24 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000054, 8), (const, 0x68, 8) | inferred |
| 27 | 0x6f4c24 | (unique, 0x100000cc, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x68, 8)) | (unique, 0x100000cc, 8) | (unique, 0x1000006c, 8), (const, 0x68, 8) | inferred |
| 28 | 0x6f4c24 | (unique, 0x10000100, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (unique, 0x100000cc, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6f4c24 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000100, 8), (const, 0x4, 8) | inferred |
| 30 | 0x6f4c28 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x6f4c28 | (unique, 0x1000007c, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6f4c28 | (unique, 0x100000dc, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x68, 8)) | (unique, 0x100000dc, 8) | (unique, 0x1000007c, 8), (const, 0x68, 8) | inferred |
| 33 | 0x6f4c28 | (unique, 0x10000110, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6f4c28 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000110, 8), (const, 0x8, 8) | inferred |
| 35 | 0x6f4c2c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 36 | 0x6f4c30 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 37 | 0x6f4c30 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 38 | 0x6f4c34 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 39 | 0x6f4c34 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 40 | 0x6f4c38 | (register, 0x100, 1) = float_lessequal((const, 0x37d1b717, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x37d1b717, 4), (register, 0x5020, 4) | inferred |
| 41 | 0x6f4c3c | if ((register, 0x100, 1)) goto (ram, 0x6f4c54, 1) |  | (ram, 0x6f4c54, 1), (register, 0x100, 1) | inferred |
| 42 | 0x6f4c40 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 43 | 0x6f4c40 | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x5ec, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x5ec, 8) | inferred |
| 44 | 0x6f4c44 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 45 | 0x6f4c44 | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x5e8, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x5e8, 8) | inferred |
| 46 | 0x6f4c48 | (unique, 0x78c00, 4) = (register, 0x4058, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 47 | 0x6f4c48 | (register, 0x4058, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 4) | (unique, 0x4a100, 1) | inferred |
| 48 | 0x6f4c4c | (register, 0x4060, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 4) | (unique, 0x4a100, 1) | inferred |
| 49 | 0x6f4c50 | (unique, 0x2800, 1) = int_slessequal((unique, 0x10000139, 4), (unique, 0x1000013d, 4)) | (unique, 0x2800, 1) | (unique, 0x10000139, 4), (unique, 0x1000013d, 4) | inferred |
| 50 | 0x6f4c50 | if ((unique, 0x2800, 1)) goto (ram, 0x6f4c6c, 1) |  | (ram, 0x6f4c6c, 1), (unique, 0x2800, 1) | inferred |
| 51 | 0x6f4c50 | (unique, 0x10000139, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000139, 4) | (unique, 0x78c00, 4) | inferred |
| 52 | 0x6f4c50 | (unique, 0x1000013d, 4) = cast((register, 0x4060, 4)) | (unique, 0x1000013d, 4) | (register, 0x4060, 4) | inferred |
| 53 | 0x6f4c54 | (register, 0x4050, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffce, 8) | (register, 0x4050, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffce, 8) | exact |
| 54 | 0x6f4c58 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 55 | 0x6f4c60 | (unique, 0x2400, 1) = int_sless((const, 0xe, 8), (register, 0x4050, 8)) | (unique, 0x2400, 1) | (const, 0xe, 8), (register, 0x4050, 8) | inferred |
| 56 | 0x6f4c60 | if ((unique, 0x2400, 1)) goto (ram, 0x6f4c14, 1) |  | (ram, 0x6f4c14, 1), (unique, 0x2400, 1) | inferred |
| 57 | 0x6f4c68 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 58 | 0x6f4c68 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 59 | 0x6f4c6c | *((unique, 0xc200, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | exact |
| 60 | 0x6f4c6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 61 | 0x6f4c74 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 62 | 0x6f4c74 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6f4c04\n0x6f4c10"]
    BB1["Block 1\n0x6f4c14\n0x6f4c18"]
    BB2["Block 2\n0x6f4c1c\n0x6f4c20"]
    BB3["Block 3\n0x6f4c24\n0x6f4c3c"]
    BB4["Block 4\n0x6f4c40\n0x6f4c50"]
    BB5["Block 5\n0x6f4c6c\n0x6f4c74"]
    BB6["Block 6\n0x6f4c54\n0x6f4c60"]
    BB7["Block 7\n0x6f4c64\n0x6f4c68"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB1
    BB6 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f4c04 | 0x6f4c10 | 0 | 1 |
| 1 | 0x6f4c14 | 0x6f4c18 | 2 | 2 |
| 2 | 0x6f4c1c | 0x6f4c20 | 1 | 2 |
| 3 | 0x6f4c24 | 0x6f4c3c | 1 | 2 |
| 4 | 0x6f4c40 | 0x6f4c50 | 1 | 2 |
| 5 | 0x6f4c6c | 0x6f4c74 | 1 | 0 |
| 6 | 0x6f4c54 | 0x6f4c60 | 4 | 2 |
| 7 | 0x6f4c64 | 0x6f4c68 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6f4c04\n0x6f4c13"]
    BB1["Block 1\n0x6f4c14\n0x6f4c1b"]
    BB2["Block 2\n0x6f4c1c\n0x6f4c23"]
    BB3["Block 3\n0x6f4c24\n0x6f4c3f"]
    BB4["Block 4\n0x6f4c40\n0x6f4c53"]
    BB5["Block 5\n0x6f4c54\n0x6f4c63"]
    BB6["Block 6\n0x6f4c64\n0x6f4c6b"]
    BB7["Block 7\n0x6f4c6c\n0x6f4c77"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB1
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f4c04 | 0x6f4c13 | 4 |
| 1 | 0x6f4c14 | 0x6f4c1b | 2 |
| 2 | 0x6f4c1c | 0x6f4c23 | 2 |
| 3 | 0x6f4c24 | 0x6f4c3f | 7 |
| 4 | 0x6f4c40 | 0x6f4c53 | 5 |
| 5 | 0x6f4c54 | 0x6f4c63 | 4 |
| 6 | 0x6f4c64 | 0x6f4c6b | 2 |
| 7 | 0x6f4c6c | 0x6f4c77 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 1 | 6 |
| 6 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleWaitForBus * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fa80` | — | — | INDIRECTION | No | Yes |
| `0x8ee518` | — | — | DATA | No | Yes |
| `0x935090` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x85e000` | — | CTaskSimpleWaitForBus::ProcessPed | CTaskSimpleWaitForBus | DATA | Yes | Yes |

## Class Context: `CTaskSimpleWaitForBus`

```mermaid
classDiagram
    class CTaskSimpleWaitForBus {
        CTaskSimple super_CTaskSimple
        CVehicle * m_pBus
        CTaskSimpleWaitForBus()
        CTaskSimpleWaitForBus()
        virtual ~CTaskSimpleWaitForBus()
        virtual ~CTaskSimpleWaitForBus()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935038`
