# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexDriveFireTruck::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x723bb0` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexDriveFireTruck * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexDriveFireTruck` |
| **Class** | `CTaskComplexDriveFireTruck` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x723bb0` .. `0x723c33` |

## Function Metadata

**Comment:**

TaskEmergencyServices.cpp:1273
DWARF DIE: f6e49d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexDriveFireTruck * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x723bb0
 * Qualified namespace: CTaskComplexDriveFireTruck
 * Class / struct (namespace): CTaskComplexDriveFireTruck
 * Signature: CTask * CreateFirstSubTask(CTaskComplexDriveFireTruck * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindNearestFire @ 0x32dab0 | CFireManager
 * CALLEE: CreateSubTask @ 0x723ac8 | CTaskComplexDriveFireTruck
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CFire * | CFire
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexDriveFireTruck * | CTaskComplexDriveFireTruck
 * TYPE: int | int
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskEmergencyServices.cpp:1273
   DWARF DIE: f6e49d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexDriveFireTruck * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexDriveFireTruck::CreateFirstSubTask(CTaskComplexDriveFireTruck *this,CPed *pPed)

{
  CSimpleTransform *vSearchPosition;
  CFire *pCVar1;
  CTask *pCVar2;
  CPed *in_x2;
  int iSubTaskType;
  CMatrix *pCVar3;
  
  if ((((pPed->m_nPedFlags).field_0x1 & 1) == 0) || (pPed->m_pMyVehicle == (CVehicle *)0x0)) {
    iSubTaskType = 0x516;
  }
  else if (this->m_bIsDriver == false) {
    iSubTaskType = 0x2c5;
  }
  else {
    in_x2 = (CPed *)0x1;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar3 = (this->m_pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    vSearchPosition =
         &(this->m_pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar3 != (CMatrix *)0x0) {
      vSearchPosition = (CSimpleTransform *)&pCVar3->tx;
    }
    pCVar1 = CFireManager::FindNearestFire(&gFireManager,&vSearchPosition->m_translate,true,true);
    iSubTaskType = 0x2c6;
    if (pCVar1 == (CFire *)0x0) {
      iSubTaskType = 0x2c7;
    }
    this->m_pNearestFire = pCVar1;
  }
  pCVar2 = CreateSubTask(this,iSubTaskType,in_x2);
  return pCVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x723bbc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x723bbc` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x723bbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000035, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x723bc4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x723bc4` | **CBRANCH** | `` | `(ram, 0x723c18, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x723bc4` | **INT_AND** | `(unique, 0x1000002a, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x723bc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x723bc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x723bcc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x723bcc` | **CBRANCH** | `` | `(ram, 0x723c18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x723bd0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x723bd0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x723bd4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 13 | `0x723bd4` | **CBRANCH** | `` | `(ram, 0x723c2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x723bd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x723bd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x723be0` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 17 | `0x723be8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x723be8` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x723be8` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(unique, 0x1000005d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x723be8` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x723be8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x723bf0` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x723bf0` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(unique, 0x1000006d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x723bf0` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(unique, 0x100000a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x723bf0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x723bf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x723bf8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x723bfc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x723bfc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000e5, 8), (unique, 0x100000ed, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x723bfc` | **COPY** | `(unique, 0x100000e5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 31 | `0x723bfc` | **COPY** | `(unique, 0x100000ed, 8)` | `(unique, 0x100000f5, 8)` | Direct copy/assignment of a value |
| 32 | `0x723bfc` | **CAST** | `(unique, 0x100000f5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 33 | `0x723c00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32dab0, 8), (unique, 0x1000002d, 8), (unique, 0x100000fd, 8),...` | Direct function call |
| 34 | `0x723c00` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x723c00` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x723c00` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x723c04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 38 | `0x723c0c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x723c0c` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2c7, 4)` | Direct copy/assignment of a value |
| 40 | `0x723c0c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4040, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x723c0c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2c6, 4)` | Direct copy/assignment of a value |
| 42 | `0x723c10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 43 | `0x723c10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x723c14` | **BRANCH** | `` | `(ram, 0x723c1c, 1)` | Unconditional jump to target address |
| 45 | `0x723c18` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 46 | `0x723c1c` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x723c1c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x34700, 4), (register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x723c28` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x723ac8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 49 | `0x723c28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 50 | `0x723c2c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2c5, 4)` | Direct copy/assignment of a value |
| 51 | `0x723c30` | **BRANCH** | `` | `(ram, 0x723c1c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vSearchPosition | (unique, 0x3b500, 8) | ? | — | 124 | 224 | 100 |
| vSearchPosition | (unique, 0x100000e5, 8) | ? | — | 124 | 221 | 97 |
| vSearchPosition | (unique, 0x100000ed, 8) | ? | — | 124 | 222 | 98 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 72 | 90 | 18 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 102 | 103 | 1 |
| in_x2 | (register, 0x4010, 8) | ? | — | 102 | 159 | 57 |
| in_x2 | (register, 0x4010, 8) | ? | — | 157 | 159 | 2 |
| in_x2 | (register, 0x4010, 8) | ? | — | 37 | 157 | 120 |
| in_x2 | (register, 0x4010, 8) | ? | — | 159 | 159 | 0 |
| this | (register, 0x4000, 8) | ? | — | 102 | 209 | 107 |
| pPed | (register, 0x4008, 8) | ? | — | 199 | 201 | 2 |
| iSubTaskType | (unique, 0x34700, 4) | ? | — | 119 | 183 | 64 |
| iSubTaskType | (unique, 0x34700, 4) | ? | — | 87 | 119 | 32 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 102 | 183 | 81 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 183 | 185 | 2 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 183 | 184 | 1 |
| iSubTaskType | (register, 0x4040, 4) | ? | — | 119 | 166 | 47 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 40 | 208 | 168 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexDriveFireTruck * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CFire * | (register, 0x4000, 8) |
| pCVar2 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexDriveFireTruck * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| vSearchPosition | (unique, 0x3b500, 8) | 0x723bfc | PTRSUB@0x723c00 |
| in_x2 | (register, 0x4010, 8) | 0x723c1c | CALL@0x723c28 |
| iSubTaskType | (unique, 0x34700, 4) | 0x723c0c | MULTIEQUAL@0x723c1c |
| iSubTaskType | (register, 0x4008, 4) | 0x723c1c | CALL@0x723c28 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 40

## Decompiler AST

Nodes: 116 | Edges: 115

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x723bb0 | — |
| block_1 | BlockNode | B1 | 0x723bc8 | — |
| block_2 | BlockNode | B2 | 0x723c18 | — |
| block_3 | BlockNode | B3 | 0x723bd0 | — |
| block_4 | BlockNode | B4 | 0x723c2c | — |
| block_5 | BlockNode | B5 | 0x723bd8 | — |
| block_6 | BlockNode | B6 | 0x723bfc | — |
| block_7 | BlockNode | B7 | 0x723bfc | — |
| block_8 | BlockNode | B8 | 0x723c0c | — |
| block_9 | BlockNode | B9 | 0x723c0c | — |
| block_10 | BlockNode | B10 | 0x723c1c | — |
| stmt_0 | StmtNode | load | 0x723bbc | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x723bbc | 1 |
| expr_3 | ExprNode | (unique, 0x10000035, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x723bbc | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000035, 8), (const, 0x1, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x723bc4 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002a, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x723bc4 | 4 |
| expr_9 | ExprNode | None (ram, 0x723c18, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x723bc4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002a, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | load | 0x723bc8 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x723bc8 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x723bcc | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x723bcc | 9 |
| expr_19 | ExprNode | None (ram, 0x723c18, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x723bd0 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x723bd0 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x723bd4 | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x723bd4 | 13 |
| expr_27 | ExprNode | None (ram, 0x723c2c, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | load | 0x723bd8 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x723bd8 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x723be0 | 16 |
| expr_33 | ExprNode | (register, 0x4010, 8) (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | load | 0x723be8 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x723be8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x723be8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000095, 8) (unique, 0x1000005d, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x723be8 | 20 |
| expr_41 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x723be8 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b5, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x723bf0 | 22 |
| expr_45 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x723bf0 | 23 |
| expr_47 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x1000006d, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x723bf0 | 24 |
| expr_49 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x100000a5, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x723bf0 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000c5, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x723bf4 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x723bf8 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x723bfc | 28 |
| expr_57 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x723bfc | 29 |
| expr_59 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000e5, 8), (unique, 0x100000ed, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x723bfc | 30 |
| expr_61 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x723bfc | 31 |
| expr_63 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x100000f5, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x723bfc | 32 |
| expr_65 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | call | 0x723c00 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x32dab0, 8), (unique, 0x1000002d, 8), (unique, 0... | — | — |
| stmt_68 | StmtNode | assignment | 0x723c00 | 34 |
| expr_69 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x48, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x723c00 | 35 |
| expr_71 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0xcc12d8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x723c00 | 36 |
| expr_73 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x723c04 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x723c0c | 38 |
| expr_77 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x723c0c | 39 |
| expr_79 | ExprNode | (unique, 0x34700, 4) (const, 0x2c7, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x723c0c | 40 |
| expr_81 | ExprNode | (unique, 0x34700, 4) (register, 0x4040, 4), (unique, 0x34700, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x723c0c | 41 |
| expr_83 | ExprNode | (register, 0x4040, 4) (const, 0x2c6, 4) | — | — |
| stmt_84 | StmtNode | store | 0x723c10 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x723c10 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x723c14 | 44 |
| expr_89 | ExprNode | None (ram, 0x723c1c, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x723c18 | 45 |
| expr_91 | ExprNode | (register, 0x4008, 4) (const, 0x516, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x723c1c | 46 |
| expr_93 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8), (register... | — | — |
| stmt_94 | StmtNode | assignment | 0x723c1c | 47 |
| expr_95 | ExprNode | (register, 0x4008, 4) (unique, 0x34700, 4), (register, 0x4008, 4), (register,... | — | — |
| stmt_96 | StmtNode | call | 0x723c28 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (ram, 0x723ac8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_98 | StmtNode | return | 0x723c28 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x723c2c | 50 |
| expr_101 | ExprNode | (register, 0x4008, 4) (const, 0x2c5, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x723c30 | 51 |
| expr_103 | ExprNode | None (ram, 0x723c1c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x723bbc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x723bbc | (unique, 0x10000035, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000035, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 2 | 0x723bbc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000035, 8), (const, 0x1, 8) | inferred |
| 3 | 0x723bc4 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000002a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000002a, 1), (const, 0x0, 1) | inferred |
| 4 | 0x723bc4 | if ((unique, 0x30c00, 1)) goto (ram, 0x723c18, 1) |  | (ram, 0x723c18, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x723bc4 | (unique, 0x1000002a, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000002a, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 6 | 0x723bc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x723bc8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 8 | 0x723bcc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x723bcc | if ((unique, 0x31600, 1)) goto (ram, 0x723c18, 1) |  | (ram, 0x723c18, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x723bd0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x723bd0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 12 | 0x723bd4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 13 | 0x723bd4 | if ((unique, 0x31500, 1)) goto (ram, 0x723c2c, 1) |  | (ram, 0x723c2c, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x723bd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x723bd8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 16 | 0x723be0 | (register, 0x4010, 8) = copy((const, 0x1, 8)) | (register, 0x4010, 8) | (const, 0x1, 8) | inferred |
| 17 | 0x723be8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x723be8 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x723be8 | (unique, 0x10000095, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (unique, 0x1000005d, 8), (const, 0x0, 8) | inferred |
| 20 | 0x723be8 | (unique, 0x100000b5, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 21 | 0x723be8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b5, 8), (const, 0x18, 8) | inferred |
| 22 | 0x723bf0 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x723bf0 | (unique, 0x100000a5, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (unique, 0x1000006d, 8), (const, 0x0, 8) | inferred |
| 24 | 0x723bf0 | (unique, 0x100000c5, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (unique, 0x100000a5, 8), (const, 0x0, 8) | inferred |
| 25 | 0x723bf0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000c5, 8), (const, 0x8, 8) | inferred |
| 26 | 0x723bf4 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 27 | 0x723bf8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 28 | 0x723bfc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 29 | 0x723bfc | (unique, 0x3b500, 8) = phi((unique, 0x100000e5, 8), (unique, 0x100000ed, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000e5, 8), (unique, 0x100000ed, 8) | inferred |
| 30 | 0x723bfc | (unique, 0x100000e5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000e5, 8) | (unique, 0x23700, 8) | inferred |
| 31 | 0x723bfc | (unique, 0x100000ed, 8) = copy((unique, 0x100000f5, 8)) | (unique, 0x100000ed, 8) | (unique, 0x100000f5, 8) | inferred |
| 32 | 0x723bfc | (unique, 0x100000f5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000f5, 8) | (unique, 0x23700, 8) | inferred |
| 33 | 0x723c00 | (register, 0x4000, 8) = (ram, 0x32dab0, 8)((unique, 0x1000002d, 8), (unique, 0x100000fd, 8), (const, 0x1, 1), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x32dab0, 8), (unique, 0x1000002d, 8), (unique, 0x100000fd, 8... | inferred |
| 34 | 0x723c00 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x48, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x48, 4) | inferred |
| 35 | 0x723c00 | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0xcc12d8, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0xcc12d8, 8) | inferred |
| 36 | 0x723c00 | (unique, 0x100000fd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x100000fd, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 37 | 0x723c04 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x723c0c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 39 | 0x723c0c | (unique, 0x34700, 4) = copy((const, 0x2c7, 4)) | (unique, 0x34700, 4) | (const, 0x2c7, 4) | inferred |
| 40 | 0x723c0c | (unique, 0x34700, 4) = phi((register, 0x4040, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4040, 4), (unique, 0x34700, 4) | inferred |
| 41 | 0x723c0c | (register, 0x4040, 4) = copy((const, 0x2c6, 4)) | (register, 0x4040, 4) | (const, 0x2c6, 4) | inferred |
| 42 | 0x723c10 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 43 | 0x723c10 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 44 | 0x723c14 | branch((ram, 0x723c1c, 1)) |  | (ram, 0x723c1c, 1) | inferred |
| 45 | 0x723c18 | (register, 0x4008, 4) = copy((const, 0x516, 4)) | (register, 0x4008, 4) | (const, 0x516, 4) | inferred |
| 46 | 0x723c1c | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 47 | 0x723c1c | (register, 0x4008, 4) = phi((unique, 0x34700, 4), (register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (unique, 0x34700, 4), (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 48 | 0x723c28 | (register, 0x4000, 8) = (ram, 0x723ac8, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x723ac8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 49 | 0x723c28 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 50 | 0x723c2c | (register, 0x4008, 4) = copy((const, 0x2c5, 4)) | (register, 0x4008, 4) | (const, 0x2c5, 4) | inferred |
| 51 | 0x723c30 | branch((ram, 0x723c1c, 1)) |  | (ram, 0x723c1c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x723bb0\n0x723bc4"]
    BB1["Block 1\n0x723bc8\n0x723bcc"]
    BB2["Block 2\n0x723c18\n0x723c18"]
    BB3["Block 3\n0x723bd0\n0x723bd4"]
    BB4["Block 4\n0x723c2c\n0x723c30"]
    BB5["Block 5\n0x723bd8\n0x723bfc"]
    BB6["Block 6\n0x723bfc\n0x723bfc"]
    BB7["Block 7\n0x723bfc\n0x723c0c"]
    BB8["Block 8\n0x723c0c\n0x723c0c"]
    BB9["Block 9\n0x723c0c\n0x723c14"]
    BB10["Block 10\n0x723c1c\n0x723c28"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB10
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x723bb0 | 0x723bc4 | 0 | 2 |
| 1 | 0x723bc8 | 0x723bcc | 1 | 2 |
| 2 | 0x723c18 | 0x723c18 | 2 | 1 |
| 3 | 0x723bd0 | 0x723bd4 | 1 | 2 |
| 4 | 0x723c2c | 0x723c30 | 1 | 1 |
| 5 | 0x723bd8 | 0x723bfc | 1 | 2 |
| 6 | 0x723bfc | 0x723bfc | 1 | 1 |
| 7 | 0x723bfc | 0x723c0c | 2 | 2 |
| 8 | 0x723c0c | 0x723c0c | 1 | 1 |
| 9 | 0x723c0c | 0x723c14 | 2 | 1 |
| 10 | 0x723c1c | 0x723c28 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x723bb0\n0x723bc7"]
    BB1["Block 1\n0x723bc8\n0x723bcf"]
    BB2["Block 2\n0x723bd0\n0x723bd7"]
    BB3["Block 3\n0x723bd8\n0x723c17"]
    BB4["Block 4\n0x723c18\n0x723c1b"]
    BB5["Block 5\n0x723c1c\n0x723c2b"]
    BB6["Block 6\n0x723c2c\n0x723c33"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"UNCONDITIONAL JUMP"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x723bb0 | 0x723bc7 | 6 |
| 1 | 0x723bc8 | 0x723bcf | 2 |
| 2 | 0x723bd0 | 0x723bd7 | 2 |
| 3 | 0x723bd8 | 0x723c17 | 16 |
| 4 | 0x723c18 | 0x723c1b | 1 |
| 5 | 0x723c1c | 0x723c2b | 4 |
| 6 | 0x723c2c | 0x723c33 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexDriveFireTruck * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dab0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x723ac8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    FindNearestFire_callee["FindNearestFire"]
    CreateFirstSubTask -->|"call"| FindNearestFire_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateFirstSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindNearestFire` | `CFireManager` | `0x32dab0` | `0x723c00` | No | Yes | FindNearestFire |
| `CreateSubTask` | `CTaskComplexDriveFireTruck` | `0x723ac8` | `0x723c28` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881f28` | — | — | INDIRECTION | No | Yes |
| `0x8f7840` | — | — | DATA | No | Yes |
| `0x9381e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexDriveFireTruck::CreateFirstSubTask | CTaskComplexDriveFireTruck | WRITE | Yes | Yes |

## Class Context: `CTaskComplexDriveFireTruck`

```mermaid
classDiagram
    class CTaskComplexDriveFireTruck {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pVehicle
        bool m_bIsDriver
        CPed * m_pColleague
        CFire * m_pNearestFire
        CTaskComplexDriveFireTruck()
        CTaskComplexDriveFireTruck()
        virtual ~CTaskComplexDriveFireTruck()
        virtual ~CTaskComplexDriveFireTruck()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938180`
