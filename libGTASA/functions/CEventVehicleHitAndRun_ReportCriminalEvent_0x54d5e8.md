# Function: `ReportCriminalEvent`

> **Qualified Name:** `CEventVehicleHitAndRun::ReportCriminalEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54d5e8` |
| **Signature** | `void ReportCriminalEvent(CEventVehicleHitAndRun * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CEventVehicleHitAndRun` |
| **Class** | `CEventVehicleHitAndRun` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x54d5e8` .. `0x54d663` |

## Function Metadata

**Comment:**

Events.h:1004
DWARF DIE: 7c399b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ReportCriminalEvent(CEventVehicleHitAndRun * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54d5e8
 * Qualified namespace: CEventVehicleHitAndRun
 * Class / struct (namespace): CEventVehicleHitAndRun
 * Signature: void ReportCriminalEvent(CEventVehicleHitAndRun * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: FindPlayerWanted @ 0x32c100 | (global)
 * CALLEE: RegisterCrime @ 0x320590 | CWanted
 * TYPE: CPed * | CPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: eCrimeType | eCrimeType
 * TYPE: CMatrix * | CMatrix
 * TYPE: int | int
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CEventVehicleHitAndRun * | CEventVehicleHitAndRun
 * TYPE: CWanted * | CWanted
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:1004
   DWARF DIE: 7c399b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ReportCriminalEvent(CEventVehicleHitAndRun * this, CPed * pPed) */

void __thiscall CEventVehicleHitAndRun::ReportCriminalEvent(CEventVehicleHitAndRun *this,CPed *pPed)

{
  CSimpleTransform *Pos;
  int iVar1;
  uint uVar2;
  CWanted *this_00;
  eCrimeType CrimeType;
  CVehicle *pCVar3;
  CMatrix *pCVar4;
  
  uVar2 = (*(this->super_CEvent)._vptr_CEvent[8])();
  if ((uVar2 & 1) != 0) {
    iVar1 = this->m_pKnockedDownPed->m_nPedType;
    this_00 = FindPlayerWanted(-1);
    pCVar3 = this->m_pInflictor;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar4 = (pCVar3->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    Pos = &(pCVar3->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar4 != (CMatrix *)0x0) {
      Pos = (CSimpleTransform *)&pCVar4->tx;
    }
    if (iVar1 == 6) {
      CrimeType = CRIME_RUNOVER_COP;
    }
    else {
      CrimeType = CRIME_RUNOVER_PED;
    }
    CWanted::RegisterCrime(this_00,CrimeType,&Pos->m_translate,(u_native)pCVar3->pDriver,false);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54d5f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000079, 8)` | Load value from memory address |
| 1 | `0x54d5f8` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x54d5f8` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0x10000029, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x54d5fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x54d5fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x54d600` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 6 | `0x54d604` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 7 | `0x54d604` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x54d604` | **CBRANCH** | `` | `(ram, 0x54d644, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x54d608` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x54d608` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x54d610` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x54d610` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x54d614` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 14 | `0x54d618` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x54d618` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x54d61c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x54d61c` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x54d61c` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(unique, 0x10000049, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x54d61c` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(unique, 0x10000081, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x54d61c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x54d620` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x54d620` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x54d624` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x54d624` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(unique, 0x10000061, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x54d624` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0x10000091, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x54d624` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x54d628` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x54d62c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x54d630` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x54d630` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000d9, 8), (unique, 0x100000e1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x54d630` | **COPY** | `(unique, 0x100000d9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 32 | `0x54d630` | **COPY** | `(unique, 0x100000e1, 8)` | `(unique, 0x100000e9, 8)` | Direct copy/assignment of a value |
| 33 | `0x54d630` | **CAST** | `(unique, 0x100000e9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 34 | `0x54d634` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 35 | `0x54d638` | **CBRANCH** | `` | `(ram, 0x54d650, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x54d63c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 37 | `0x54d640` | **BRANCH** | `` | `(ram, 0x54d654, 1)` | Unconditional jump to target address |
| 38 | `0x54d64c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 39 | `0x54d650` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 40 | `0x54d654` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x54d660` | **CALL** | `` | `(ram, 0x320590, 8), (register, 0x4000, 8), (register, 0x4008, 4), (un...` | Direct function call |
| 42 | `0x54d660` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 43 | `0x54d660` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x54d660` | **CAST** | `(unique, 0x100000f9, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| pCVar3 | (register, 0x4040, 8) | ? | — | 41 | 220 | 179 |
| CrimeType | (register, 0x4008, 4) | ? | — | 103 | 198 | 95 |
| CrimeType | (register, 0x4008, 4) | ? | — | 196 | 198 | 2 |
| CrimeType | (register, 0x4008, 4) | ? | — | 197 | 198 | 1 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 43 | 222 | 179 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 36 | 79 | 43 |
| Pos | (unique, 0x3b500, 8) | ? | — | 128 | 238 | 110 |
| Pos | (unique, 0x100000d9, 8) | ? | — | 128 | 235 | 107 |
| Pos | (unique, 0x100000e1, 8) | ? | — | 128 | 236 | 108 |
| this | (register, 0x4000, 8) | ? | — | 213 | 216 | 3 |
| this_00 | (register, 0x4000, 8) | ? | — | 39 | 103 | 64 |
| uVar2 | (register, 0x4000, 4) | ? | — | 26 | 28 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CEventVehicleHitAndRun * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CrimeType | (register, 0x4008, 4) | 0x54d654 | CALL@0x54d660 |
| Pos | (unique, 0x3b500, 8) | 0x54d630 | PTRSUB@0x54d660 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 28

## Decompiler AST

Nodes: 99 | Edges: 98

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54d5e8 | — |
| block_1 | BlockNode | B1 | 0x54d644 | — |
| block_2 | BlockNode | B2 | 0x54d608 | — |
| block_3 | BlockNode | B3 | 0x54d630 | — |
| block_4 | BlockNode | B4 | 0x54d630 | — |
| block_5 | BlockNode | B5 | 0x54d650 | — |
| block_6 | BlockNode | B6 | 0x54d63c | — |
| block_7 | BlockNode | B7 | 0x54d654 | — |
| stmt_0 | StmtNode | load | 0x54d5f8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000079, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54d5f8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x54d5f8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000029, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x54d5fc | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x54d5fc | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | call | 0x54d600 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54d604 | 6 |
| expr_13 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x54d604 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x54d604 | 8 |
| expr_17 | ExprNode | None (ram, 0x54d644, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | load | 0x54d608 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54d608 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | load | 0x54d610 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x54d610 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_26 | StmtNode | call | 0x54d614 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_28 | StmtNode | load | 0x54d618 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x54d618 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | load | 0x54d61c | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x54d61c | 17 |
| expr_35 | ExprNode | (unique, 0x10000049, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x54d61c | 18 |
| expr_37 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000049, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x54d61c | 19 |
| expr_39 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x10000081, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x54d61c | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a9, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | load | 0x54d620 | 21 |
| expr_43 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x54d620 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5a0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x54d624 | 23 |
| expr_47 | ExprNode | (unique, 0x10000061, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x54d624 | 24 |
| expr_49 | ExprNode | (unique, 0x10000091, 8) (unique, 0x10000061, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x54d624 | 25 |
| expr_51 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x10000091, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x54d624 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000b9, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x54d628 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x54d62c | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x54d630 | 29 |
| expr_59 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x54d630 | 30 |
| expr_61 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000d9, 8), (unique, 0x100000e1, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x54d630 | 31 |
| expr_63 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x54d630 | 32 |
| expr_65 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x100000e9, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x54d630 | 33 |
| expr_67 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x54d634 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x54d638 | 35 |
| expr_71 | ExprNode | None (ram, 0x54d650, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x54d63c | 36 |
| expr_73 | ExprNode | (register, 0x4008, 4) (const, 0xb, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x54d640 | 37 |
| expr_75 | ExprNode | None (ram, 0x54d654, 1) | — | — |
| stmt_76 | StmtNode | return | 0x54d64c | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x54d650 | 39 |
| expr_79 | ExprNode | (register, 0x4008, 4) (const, 0xa, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x54d654 | 40 |
| expr_81 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_82 | StmtNode | call | 0x54d660 | 41 |
| expr_83 | ExprNode | None (ram, 0x320590, 8), (register, 0x4000, 8), (register, 0x4008, 4), (uniqu... | — | — |
| stmt_84 | StmtNode | return | 0x54d660 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x54d660 | 43 |
| expr_87 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x54d660 | 44 |
| expr_89 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4018, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54d5f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000079, 8) | exact |
| 1 | 0x54d5f8 | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x54d5f8 | (unique, 0x10000079, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (unique, 0x10000029, 8), (const, 0x0, 8) | inferred |
| 3 | 0x54d5fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x54d5fc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 5 | 0x54d600 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 6 | 0x54d604 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 7 | 0x54d604 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 8 | 0x54d604 | if ((unique, 0x30c00, 1)) goto (ram, 0x54d644, 1) |  | (ram, 0x54d644, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x54d608 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x54d608 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 11 | 0x54d610 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x54d610 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 13 | 0x54d614 | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 14 | 0x54d618 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x54d618 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 16 | 0x54d61c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x54d61c | (unique, 0x10000049, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x54d61c | (unique, 0x10000081, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (unique, 0x10000049, 8), (const, 0x0, 8) | inferred |
| 19 | 0x54d61c | (unique, 0x100000a9, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (unique, 0x10000081, 8), (const, 0x0, 8) | inferred |
| 20 | 0x54d61c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a9, 8), (const, 0x18, 8) | inferred |
| 21 | 0x54d620 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x54d620 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a0, 8) | inferred |
| 23 | 0x54d624 | (unique, 0x10000061, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 24 | 0x54d624 | (unique, 0x10000091, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (unique, 0x10000061, 8), (const, 0x0, 8) | inferred |
| 25 | 0x54d624 | (unique, 0x100000b9, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (unique, 0x10000091, 8), (const, 0x0, 8) | inferred |
| 26 | 0x54d624 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000b9, 8), (const, 0x8, 8) | inferred |
| 27 | 0x54d628 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 28 | 0x54d62c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 29 | 0x54d630 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 30 | 0x54d630 | (unique, 0x3b500, 8) = phi((unique, 0x100000d9, 8), (unique, 0x100000e1, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000d9, 8), (unique, 0x100000e1, 8) | inferred |
| 31 | 0x54d630 | (unique, 0x100000d9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000d9, 8) | (unique, 0x23700, 8) | inferred |
| 32 | 0x54d630 | (unique, 0x100000e1, 8) = copy((unique, 0x100000e9, 8)) | (unique, 0x100000e1, 8) | (unique, 0x100000e9, 8) | inferred |
| 33 | 0x54d630 | (unique, 0x100000e9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000e9, 8) | (unique, 0x23700, 8) | inferred |
| 34 | 0x54d634 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 35 | 0x54d638 | if ((register, 0x108, 1)) goto (ram, 0x54d650, 1) |  | (ram, 0x54d650, 1), (register, 0x108, 1) | inferred |
| 36 | 0x54d63c | (register, 0x4008, 4) = copy((const, 0xb, 4)) | (register, 0x4008, 4) | (const, 0xb, 4) | inferred |
| 37 | 0x54d640 | branch((ram, 0x54d654, 1)) |  | (ram, 0x54d654, 1) | inferred |
| 38 | 0x54d64c | return  |  | (const, 0x0, 8) | inferred |
| 39 | 0x54d650 | (register, 0x4008, 4) = copy((const, 0xa, 4)) | (register, 0x4008, 4) | (const, 0xa, 4) | inferred |
| 40 | 0x54d654 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 41 | 0x54d660 | (ram, 0x320590, 8)((register, 0x4000, 8), (register, 0x4008, 4), (unique, 0x100000f1, 8), (unique, 0x100000f9, 8), (const, 0x0, 1)) |  | (ram, 0x320590, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 42 | 0x54d660 | return  |  | (const, 0x0, 8) | inferred |
| 43 | 0x54d660 | (unique, 0x100000f1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x100000f1, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 44 | 0x54d660 | (unique, 0x100000f9, 8) = cast((register, 0x4018, 8)) | (unique, 0x100000f9, 8) | (register, 0x4018, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x54d5e8\n0x54d604"]
    BB1["Block 1\n0x54d644\n0x54d64c"]
    BB2["Block 2\n0x54d608\n0x54d630"]
    BB3["Block 3\n0x54d630\n0x54d630"]
    BB4["Block 4\n0x54d630\n0x54d638"]
    BB5["Block 5\n0x54d650\n0x54d650"]
    BB6["Block 6\n0x54d63c\n0x54d640"]
    BB7["Block 7\n0x54d654\n0x54d660"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54d5e8 | 0x54d604 | 0 | 2 |
| 1 | 0x54d644 | 0x54d64c | 1 | 0 |
| 2 | 0x54d608 | 0x54d630 | 1 | 2 |
| 3 | 0x54d630 | 0x54d630 | 1 | 1 |
| 4 | 0x54d630 | 0x54d638 | 2 | 2 |
| 5 | 0x54d650 | 0x54d650 | 1 | 1 |
| 6 | 0x54d63c | 0x54d640 | 1 | 1 |
| 7 | 0x54d654 | 0x54d660 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x54d5e8\n0x54d607"]
    BB1["Block 1\n0x54d608\n0x54d63b"]
    BB2["Block 2\n0x54d63c\n0x54d643"]
    BB3["Block 3\n0x54d644\n0x54d64f"]
    BB4["Block 4\n0x54d650\n0x54d653"]
    BB5["Block 5\n0x54d654\n0x54d663"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54d5e8 | 0x54d607 | 8 |
| 1 | 0x54d608 | 0x54d63b | 13 |
| 2 | 0x54d63c | 0x54d643 | 2 |
| 3 | 0x54d644 | 0x54d64f | 3 |
| 4 | 0x54d650 | 0x54d653 | 1 |
| 5 | 0x54d654 | 0x54d663 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CEventVehicleHitAndRun * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c100, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x320590, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReportCriminalEvent["ReportCriminalEvent"]
    None_callee[""]
    ReportCriminalEvent --->|"indirect"| None_callee
    FindPlayerWanted_callee["FindPlayerWanted"]
    ReportCriminalEvent -->|"call"| FindPlayerWanted_callee
    RegisterCrime_callee["RegisterCrime"]
    ReportCriminalEvent -->|"call"| RegisterCrime_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x54d600` | Yes | No |  |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x54d614` | No | Yes | FindPlayerWanted |
| `RegisterCrime` | `CWanted` | `0x320590` | `0x54d660` | No | Yes | RegisterCrime |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874cd0` | — | — | INDIRECTION | No | Yes |
| `0x8c14b8` | — | — | DATA | No | Yes |
| `0x92d5b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventVehicleHitAndRun::ReportCriminalEvent | CEventVehicleHitAndRun | WRITE | Yes | Yes |

## Class Context: `CEventVehicleHitAndRun`

```mermaid
classDiagram
    class CEventVehicleHitAndRun {
        CEvent super_CEvent
        CPed * m_pKnockedDownPed
        CVehicle * m_pInflictor
        CEventVehicleHitAndRun()
        ~CEventVehicleHitAndRun()
        CEventVehicleHitAndRun()
        virtual ~CEventVehicleHitAndRun()
        virtual ~CEventVehicleHitAndRun()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d560`
