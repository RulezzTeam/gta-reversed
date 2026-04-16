# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexInvestigateDeadPed::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7655c8` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexInvestigateDeadPed * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexInvestigateDeadPed` |
| **Class** | `CTaskComplexInvestigateDeadPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 60 |
| **Body Range** | `0x7655c8` .. `0x7656b7` |

## Function Metadata

**Comment:**

TaskThreatResponse.cpp:112
DWARF DIE: 108967e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexInvestigateDeadPed * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7655c8
 * Qualified namespace: CTaskComplexInvestigateDeadPed
 * Class / struct (namespace): CTaskComplexInvestigateDeadPed
 * Signature: CTask * CreateFirstSubTask(CTaskComplexInvestigateDeadPed * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: LookAt @ 0x31ff90 | IKChainManager_c
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexInvestigateDeadPed * | CTaskComplexInvestigateDeadPed
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskThreatResponse.cpp:112
   DWARF DIE: 108967e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexInvestigateDeadPed * this, CPed
   * pPed) */

CTask * __thiscall
CTaskComplexInvestigateDeadPed::CreateFirstSubTask(CTaskComplexInvestigateDeadPed *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  RwReal RVar2;
  uint uVar3;
  CTaskSimpleStandStill *this_00;
  CMatrix *pCVar4;
  
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar4 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
  pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar4 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar4->tx;
  }
  (this->m_vStartPos).super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z;
  RVar2 = (pCVar1->m_translate).super_RwV3d.y;
  (this->m_vStartPos).super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x;
  (this->m_vStartPos).super_RwV3d.y = RVar2;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar3 = rand();
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexInvestigateDeadPed * this,
                       int iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
  this->m_iLookTime = (int)((float)(uVar3 & 0xffff) * 1.5258789e-05 * 2000.0) + 5000;
  this_00 = CTask::operator_new(0x28);
  CTaskSimpleStandStill::CTaskSimpleStandStill(this_00,1000,false,false,8.0);
  IKChainManager_c::LookAt
            (&g_ikChainMan,"TaskInvDeadPed",pPed,(CEntity *)this->m_pDeadPed,1000,5,(RwV3d *)0x0,
             '\0',0.25,500,3,'\0');
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7655e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7655e0` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7655e0` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(unique, 0x1000005d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7655e0` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x100000cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7655e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000115, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7655e4` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7655e4` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(unique, 0x1000006d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7655e4` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(unique, 0x100000dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7655e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000125, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7655ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7655f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x7655f4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7655f4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001bd, 8), (unique, 0x100001c5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x7655f4` | **COPY** | `(unique, 0x100001bd, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 14 | `0x7655f4` | **COPY** | `(unique, 0x100001c5, 8)` | `(unique, 0x100001cd, 8)` | Direct copy/assignment of a value |
| 15 | `0x7655f4` | **CAST** | `(unique, 0x100001cd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 16 | `0x7655f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x7655f8` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7655f8` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(unique, 0x10000085, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7655f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7655fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 21 | `0x7655fc` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7655fc` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7655fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x765600` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x765600` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(unique, 0x10000155, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x765600` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0x1000015d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x765600` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x765600` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0x1000016d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x765600` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(unique, 0x10000175, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x765600` | **LOAD** | `(unique, 0x10000185, 4)` | `(const, 0x1b1, 4), (unique, 0x10000165, 8)` | Load value from memory address |
| 31 | `0x765600` | **LOAD** | `(unique, 0x10000189, 4)` | `(const, 0x1b1, 4), (unique, 0x1000017d, 8)` | Load value from memory address |
| 32 | `0x765604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019d, 8), (unique, 0x10000185, 4)` | Store value to memory address |
| 33 | `0x765604` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x765604` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x1000018d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x765604` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0x10000195, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x765604` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x765604` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x100001a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x765604` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(unique, 0x100001ad, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x765604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b5, 8), (unique, 0x10000189, 4)` | Store value to memory address |
| 40 | `0x765608` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 41 | `0x76561c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 42 | `0x765620` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 43 | `0x765624` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 44 | `0x765628` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44fa0000, 4)` | Floating-point multiplication |
| 45 | `0x76562c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 46 | `0x765634` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (const, 0x1388, 4)` | Integer addition |
| 47 | `0x76563c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 48 | `0x76563c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x765640` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 50 | `0x765658` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x3e8, 4), (const,...` | Direct function call |
| 51 | `0x76565c` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x76565c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x76569c` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x10000055, 8), (unique, 0x1000004d, 8),...` | Direct function call |
| 54 | `0x76569c` | **COPY** | `(unique, 0x1000004d, 8)` | `(const, 0x860fd8, 8)` | Direct copy/assignment of a value |
| 55 | `0x76569c` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x76569c` | **CAST** | `(unique, 0x100001d5, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 57 | `0x7656a0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 58 | `0x7656b4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100001dd, 8)` | Return from current function |
| 59 | `0x7656b4` | **CAST** | `(unique, 0x100001dd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 162 | 414 | 252 |
| this | (register, 0x4000, 8) | ? | — | 419 | 454 | 35 |
| this_00 | (register, 0x4000, 8) | ? | — | 111 | 163 | 52 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 24 | 416 | 392 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 200 | 446 | 246 |
| pCVar1 | (unique, 0x100001bd, 8) | ? | — | 200 | 458 | 258 |
| pCVar1 | (unique, 0x100001c5, 8) | ? | — | 200 | 459 | 259 |
| RVar2 | (unique, 0x10000189, 4) | ? | — | 450 | 457 | 7 |
| uVar3 | (register, 0x4000, 4) | ? | — | 65 | 80 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexInvestigateDeadPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x7655f4 | PTRSUB@0x7655f8, PTRSUB@0x765600, PTRSUB@0x765600 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 26

## Decompiler AST

Nodes: 124 | Edges: 123

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7655c8 | — |
| block_1 | BlockNode | B1 | 0x7655f4 | — |
| block_2 | BlockNode | B2 | 0x7655f4 | — |
| stmt_0 | StmtNode | load | 0x7655e0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7655e0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7655e0 | 2 |
| expr_5 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x1000005d, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7655e0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000115, 8) (unique, 0x100000cd, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7655e0 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000115, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7655e4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7655e4 | 6 |
| expr_13 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x1000006d, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7655e4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000125, 8) (unique, 0x100000dd, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7655e4 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000125, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7655ec | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7655f0 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x7655f4 | 11 |
| expr_23 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7655f4 | 12 |
| expr_25 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001bd, 8), (unique, 0x100001c5, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7655f4 | 13 |
| expr_27 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7655f4 | 14 |
| expr_29 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x100001cd, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7655f4 | 15 |
| expr_31 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | load | 0x7655f8 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7655f8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000085, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7655f8 | 18 |
| expr_37 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x10000085, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7655f8 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ed, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | store | 0x7655fc | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7655fc | 21 |
| expr_43 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7655fc | 22 |
| expr_45 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7655fc | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fd, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x765600 | 24 |
| expr_49 | ExprNode | (unique, 0x10000155, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x765600 | 25 |
| expr_51 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x10000155, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x765600 | 26 |
| expr_53 | ExprNode | (unique, 0x10000165, 8) (unique, 0x1000015d, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x765600 | 27 |
| expr_55 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x765600 | 28 |
| expr_57 | ExprNode | (unique, 0x10000175, 8) (unique, 0x1000016d, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x765600 | 29 |
| expr_59 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x10000175, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | load | 0x765600 | 30 |
| expr_61 | ExprNode | (unique, 0x10000185, 4) (const, 0x1b1, 4), (unique, 0x10000165, 8) | — | — |
| stmt_62 | StmtNode | load | 0x765600 | 31 |
| expr_63 | ExprNode | (unique, 0x10000189, 4) (const, 0x1b1, 4), (unique, 0x1000017d, 8) | — | — |
| stmt_64 | StmtNode | store | 0x765604 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019d, 8), (unique, 0x10000185, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x765604 | 33 |
| expr_67 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x765604 | 34 |
| expr_69 | ExprNode | (unique, 0x10000195, 8) (unique, 0x1000018d, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x765604 | 35 |
| expr_71 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x10000195, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x765604 | 36 |
| expr_73 | ExprNode | (unique, 0x100001a5, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x765604 | 37 |
| expr_75 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x100001a5, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x765604 | 38 |
| expr_77 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x100001ad, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | store | 0x765604 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b5, 8), (unique, 0x10000189, 4) | — | — |
| stmt_80 | StmtNode | call | 0x765608 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x76561c | 41 |
| expr_83 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x765620 | 42 |
| expr_85 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x765624 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x765628 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44fa0000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x76562c | 45 |
| expr_91 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x765634 | 46 |
| expr_93 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (const, 0x1388, 4) | — | — |
| stmt_94 | StmtNode | store | 0x76563c | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x76563c | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_98 | StmtNode | call | 0x765640 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_100 | StmtNode | call | 0x765658 | 50 |
| expr_101 | ExprNode | None (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x3e8, 4), (const, 0x... | — | — |
| stmt_102 | StmtNode | load | 0x76565c | 51 |
| expr_103 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x76565c | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | call | 0x76569c | 53 |
| expr_107 | ExprNode | None (ram, 0x31ff90, 8), (unique, 0x10000055, 8), (unique, 0x1000004d, 8), (r... | — | — |
| stmt_108 | StmtNode | assignment | 0x76569c | 54 |
| expr_109 | ExprNode | (unique, 0x1000004d, 8) (const, 0x860fd8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x76569c | 55 |
| expr_111 | ExprNode | (unique, 0x10000055, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x76569c | 56 |
| expr_113 | ExprNode | (unique, 0x100001d5, 8) (register, 0x4018, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7656a0 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | return | 0x7656b4 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8), (unique, 0x100001dd, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7656b4 | 59 |
| expr_119 | ExprNode | (unique, 0x100001dd, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7655e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7655e0 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7655e0 | (unique, 0x100000cd, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (unique, 0x1000005d, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7655e0 | (unique, 0x10000115, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (unique, 0x100000cd, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7655e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000115, 8), (const, 0x18, 8) | inferred |
| 5 | 0x7655e4 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7655e4 | (unique, 0x100000dd, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (unique, 0x1000006d, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7655e4 | (unique, 0x10000125, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (unique, 0x100000dd, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7655e4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000125, 8), (const, 0x8, 8) | inferred |
| 9 | 0x7655ec | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 10 | 0x7655f0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7655f4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 12 | 0x7655f4 | (unique, 0x3b500, 8) = phi((unique, 0x100001bd, 8), (unique, 0x100001c5, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001bd, 8), (unique, 0x100001c5, 8) | inferred |
| 13 | 0x7655f4 | (unique, 0x100001bd, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001bd, 8) | (unique, 0x23700, 8) | inferred |
| 14 | 0x7655f4 | (unique, 0x100001c5, 8) = copy((unique, 0x100001cd, 8)) | (unique, 0x100001c5, 8) | (unique, 0x100001cd, 8) | inferred |
| 15 | 0x7655f4 | (unique, 0x100001cd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001cd, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x7655f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x7655f8 | (unique, 0x10000085, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7655f8 | (unique, 0x100000ed, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (unique, 0x10000085, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7655f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ed, 8), (const, 0x8, 8) | inferred |
| 20 | 0x7655fc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 21 | 0x7655fc | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 22 | 0x7655fc | (unique, 0x100000fd, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7655fc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fd, 8), (const, 0x8, 8) | inferred |
| 24 | 0x765600 | (unique, 0x10000155, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 25 | 0x765600 | (unique, 0x1000015d, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (unique, 0x10000155, 8), (const, 0x0, 8) | inferred |
| 26 | 0x765600 | (unique, 0x10000165, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (unique, 0x1000015d, 8), (const, 0x0, 8) | inferred |
| 27 | 0x765600 | (unique, 0x1000016d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 28 | 0x765600 | (unique, 0x10000175, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (unique, 0x1000016d, 8), (const, 0x0, 8) | inferred |
| 29 | 0x765600 | (unique, 0x1000017d, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x4, 8)) | (unique, 0x1000017d, 8) | (unique, 0x10000175, 8), (const, 0x4, 8) | inferred |
| 30 | 0x765600 | (unique, 0x10000185, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000185, 4) | (const, 0x1b1, 4), (unique, 0x10000165, 8) | exact |
| 31 | 0x765600 | (unique, 0x10000189, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000189, 4) | (const, 0x1b1, 4), (unique, 0x1000017d, 8) | exact |
| 32 | 0x765604 | *((unique, 0x1000019d, 8)) = (unique, 0x10000185, 4) |  | (const, 0x1b1, 4), (unique, 0x1000019d, 8), (unique, 0x10000185, 4) | exact |
| 33 | 0x765604 | (unique, 0x1000018d, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x1000018d, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 34 | 0x765604 | (unique, 0x10000195, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (unique, 0x1000018d, 8), (const, 0x0, 8) | inferred |
| 35 | 0x765604 | (unique, 0x1000019d, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (unique, 0x10000195, 8), (const, 0x0, 8) | inferred |
| 36 | 0x765604 | (unique, 0x100001a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x100001a5, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 37 | 0x765604 | (unique, 0x100001ad, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (unique, 0x100001a5, 8), (const, 0x0, 8) | inferred |
| 38 | 0x765604 | (unique, 0x100001b5, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x4, 8)) | (unique, 0x100001b5, 8) | (unique, 0x100001ad, 8), (const, 0x4, 8) | inferred |
| 39 | 0x765604 | *((unique, 0x100001b5, 8)) = (unique, 0x10000189, 4) |  | (const, 0x1b1, 4), (unique, 0x100001b5, 8), (unique, 0x10000189, 4) | exact |
| 40 | 0x765608 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 41 | 0x76561c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 42 | 0x765620 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 43 | 0x765624 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 44 | 0x765628 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x44fa0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44fa0000, 4) | inferred |
| 45 | 0x76562c | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 46 | 0x765634 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (const, 0x1388, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (const, 0x1388, 4) | exact |
| 47 | 0x76563c | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 48 | 0x76563c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 49 | 0x765640 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 50 | 0x765658 | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0x3e8, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x3e8, 4), (cons... | inferred |
| 51 | 0x76565c | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x76565c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 53 | 0x76569c | (ram, 0x31ff90, 8)((unique, 0x10000055, 8), (unique, 0x1000004d, 8), (register, 0x4008, 8), (unique, 0x100001d5, 8), (const, 0x3e8, 4), (const, 0x5, 4), (const, 0x0, 8), (const, 0x0, 1), (const, 0x3e800000, 4), (const, 0x1f4, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x31ff90, 8), (unique, 0x10000055, 8), (unique, 0x1000004d, 8... | inferred |
| 54 | 0x76569c | (unique, 0x1000004d, 8) = copy((const, 0x860fd8, 8)) | (unique, 0x1000004d, 8) | (const, 0x860fd8, 8) | inferred |
| 55 | 0x76569c | (unique, 0x10000055, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000055, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 56 | 0x76569c | (unique, 0x100001d5, 8) = cast((register, 0x4018, 8)) | (unique, 0x100001d5, 8) | (register, 0x4018, 8) | inferred |
| 57 | 0x7656a0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 58 | 0x7656b4 | return (unique, 0x100001dd, 8) |  | (const, 0x0, 8), (unique, 0x100001dd, 8) | inferred |
| 59 | 0x7656b4 | (unique, 0x100001dd, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001dd, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined1 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7655c8\n0x7655f4"]
    BB1["Block 1\n0x7655f4\n0x7655f4"]
    BB2["Block 2\n0x7655f4\n0x7656b4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7655c8 | 0x7655f4 | 0 | 2 |
| 1 | 0x7655f4 | 0x7655f4 | 1 | 1 |
| 2 | 0x7655f4 | 0x7656b4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7655c8\n0x7656b7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7655c8 | 0x7656b7 | 60 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexInvestigateDeadPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000019d, 8) |
| global_write | addr: (unique, 0x100001b5, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x31ff90, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100001dd |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    rand_callee["rand"]
    CreateFirstSubTask -->|"call"| rand_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateFirstSubTask -->|"call"| CTaskSimpleStandStill_callee
    LookAt_callee["LookAt"]
    CreateFirstSubTask -->|"call"| LookAt_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x765608` | No | Yes | rand |
| `operator_new` | `CTask` | `0x32c460` | `0x765640` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x765658` | No | Yes | CTaskSimpleStandStill |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x76569c` | No | Yes | LookAt |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884378` | — | — | INDIRECTION | No | Yes |
| `0x9010b8` | — | — | DATA | No | Yes |
| `0x93b740` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexInvestigateDeadPed`

```mermaid
classDiagram
    class CTaskComplexInvestigateDeadPed {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexInvestigateDeadPed()
        CTaskComplexInvestigateDeadPed()
        virtual ~CTaskComplexInvestigateDeadPed()
        virtual ~CTaskComplexInvestigateDeadPed()
        ComputeTargetPos()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b6d8`
