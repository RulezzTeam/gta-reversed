# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexTreatAccident::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7225d4` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexTreatAccident * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexTreatAccident` |
| **Class** | `CTaskComplexTreatAccident` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x7225d4` .. `0x72269b` |

## Function Metadata

**Comment:**

TaskEmergencyServices.cpp:206
DWARF DIE: f6be5b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexTreatAccident * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7225d4
 * Qualified namespace: CTaskComplexTreatAccident
 * Class / struct (namespace): CTaskComplexTreatAccident
 * Signature: CTask * CreateFirstSubTask(CTaskComplexTreatAccident * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: LookAt @ 0x31ff90 | IKChainManager_c
 * CALLEE: CreateSubTask @ 0x7223f0 | CTaskComplexTreatAccident
 * TYPE: CTask * | CTask
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexTreatAccident * | CTaskComplexTreatAccident
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskEmergencyServices.cpp:206
   DWARF DIE: f6be5b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexTreatAccident * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexTreatAccident::CreateFirstSubTask(CTaskComplexTreatAccident *this,CPed *pPed)

{
  CTask *pCVar1;
  int iSubTaskType;
  CPed *pCVar2;
  
  pCVar2 = this->m_pAccident->m_pInjuredPed;
  if ((pCVar2 == (CPed *)0x0) || (((byte)(pCVar2->m_nPedFlags).field_0x4 >> 3 & 1) != 0)) {
    iSubTaskType = 200;
  }
  else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    pCVar2->m_nTimeOfDeath = CTimer::m_snTimeInMilliseconds;
    CPed::Say(pPed,0xe8,0,1.0,'\0','\0','\0');
    IKChainManager_c::LookAt
              (&g_ikChainMan,"TaskTreatAccident",pPed,(CEntity *)this->m_pAccident->m_pInjuredPed,
               5000,5,(RwV3d *)0x0,'\x01',0.25,500,3,'\0');
    iSubTaskType = 0x386;
  }
  pCVar1 = CreateSubTask(this,iSubTaskType,pPed);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7225e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7225e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7225f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000055, 8)` | Load value from memory address |
| 3 | `0x7225f0` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7225f4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x7225f4` | **CBRANCH** | `` | `(ram, 0x722680, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7225f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x7225f8` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7225f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000006d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7225fc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000003c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x7225fc` | **CBRANCH** | `` | `(ram, 0x722680, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7225fc` | **INT_RIGHT** | `(unique, 0x1000003b, 1)` | `(unique, 0x1000008d, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x7225fc` | **INT_AND** | `(unique, 0x1000003c, 1)` | `(unique, 0x1000003b, 1), (const, 0x1, 1)` | Bitwise AND |
| 13 | `0x7225fc` | **CAST** | `(unique, 0x1000008d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 14 | `0x722628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 15 | `0x722628` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x722628` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x92c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x72262c` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0xe8, 2), (const, ...` | Direct function call |
| 18 | `0x72262c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x722630` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x722630` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x722640` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0x10000065, 8)` | Load value from memory address |
| 22 | `0x722640` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x722674` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x10000045, 8), (unique, 0x1000003d, 8),...` | Direct function call |
| 24 | `0x722674` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x722674` | **COPY** | `(unique, 0x1000003d, 8)` | `(const, 0x86069c, 8)` | Direct copy/assignment of a value |
| 26 | `0x722674` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x722674` | **CAST** | `(unique, 0x1000008e, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 28 | `0x722678` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x386, 4)` | Direct copy/assignment of a value |
| 29 | `0x72267c` | **BRANCH** | `` | `(ram, 0x722684, 1)` | Unconditional jump to target address |
| 30 | `0x722680` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xc8, 4)` | Direct copy/assignment of a value |
| 31 | `0x722684` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x722684` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x722698` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7223f0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 34 | `0x722698` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 35 | `0x722698` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x722698` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 123 | 124 | 1 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 123 | 264 | 141 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 262 | 264 | 2 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 263 | 264 | 1 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 25 | 309 | 284 |
| pPed | (register, 0x4008, 8) | ? | — | 60 | 123 | 63 |
| this | (register, 0x4000, 8) | ? | — | 123 | 305 | 182 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexTreatAccident * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexTreatAccident * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iSubTaskType | (register, 0x4008, 4) | 0x722684 | CALL@0x722698 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 18

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7225d4 | — |
| block_1 | BlockNode | B1 | 0x7225f8 | — |
| block_2 | BlockNode | B2 | 0x722680 | — |
| block_3 | BlockNode | B3 | 0x722600 | — |
| block_4 | BlockNode | B4 | 0x722684 | — |
| stmt_0 | StmtNode | load | 0x7225e8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7225e8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7225f0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000055, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7225f0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000055, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7225f4 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x7225f4 | 5 |
| expr_11 | ExprNode | None (ram, 0x722680, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x7225f8 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7225f8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7225f8 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000006d, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7225fc | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000003c, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x7225fc | 10 |
| expr_21 | ExprNode | None (ram, 0x722680, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7225fc | 11 |
| expr_23 | ExprNode | (unique, 0x1000003b, 1) (unique, 0x1000008d, 1), (const, 0x3, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7225fc | 12 |
| expr_25 | ExprNode | (unique, 0x1000003c, 1) (unique, 0x1000003b, 1), (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7225fc | 13 |
| expr_27 | ExprNode | (unique, 0x1000008d, 1) (unique, 0x4a100, 1) | — | — |
| stmt_28 | StmtNode | store | 0x722628 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x722628 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x722628 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x92c, 8) | — | — |
| stmt_34 | StmtNode | call | 0x72262c | 17 |
| expr_35 | ExprNode | None (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0xe8, 2), (const, 0x0... | — | — |
| stmt_36 | StmtNode | assignment | 0x72262c | 18 |
| expr_37 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3c, 4) | — | — |
| stmt_38 | StmtNode | load | 0x722630 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x722630 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | load | 0x722640 | 21 |
| expr_43 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0x10000065, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x722640 | 22 |
| expr_45 | ExprNode | (unique, 0x10000065, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | call | 0x722674 | 23 |
| expr_47 | ExprNode | None (ram, 0x31ff90, 8), (unique, 0x10000045, 8), (unique, 0x1000003d, 8), (r... | — | — |
| stmt_48 | StmtNode | assignment | 0x722674 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x63, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x722674 | 25 |
| expr_51 | ExprNode | (unique, 0x1000003d, 8) (const, 0x86069c, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x722674 | 26 |
| expr_53 | ExprNode | (unique, 0x10000045, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x722674 | 27 |
| expr_55 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4018, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x722678 | 28 |
| expr_57 | ExprNode | (register, 0x4008, 4) (const, 0x386, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x72267c | 29 |
| expr_59 | ExprNode | None (ram, 0x722684, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x722680 | 30 |
| expr_61 | ExprNode | (register, 0x4008, 4) (const, 0xc8, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x722684 | 31 |
| expr_63 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x722684 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_66 | StmtNode | call | 0x722698 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x7223f0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_68 | StmtNode | return | 0x722698 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x722698 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x722698 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7225e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7225e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x7225f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000055, 8) | exact |
| 3 | 0x7225f0 | (unique, 0x10000055, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7225f4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7225f4 | if ((unique, 0x31600, 1)) goto (ram, 0x722680, 1) |  | (ram, 0x722680, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x7225f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x7225f8 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x1000006d, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 8 | 0x7225f8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000006d, 8), (const, 0x4, 8) | inferred |
| 9 | 0x7225fc | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000003c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000003c, 1), (const, 0x0, 1) | inferred |
| 10 | 0x7225fc | if ((unique, 0x30c00, 1)) goto (ram, 0x722680, 1) |  | (ram, 0x722680, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x7225fc | (unique, 0x1000003b, 1) = int_right((unique, 0x1000008d, 1), (const, 0x3, 4)) | (unique, 0x1000003b, 1) | (unique, 0x1000008d, 1), (const, 0x3, 4) | inferred |
| 12 | 0x7225fc | (unique, 0x1000003c, 1) = int_and((unique, 0x1000003b, 1), (const, 0x1, 1)) | (unique, 0x1000003c, 1) | (unique, 0x1000003b, 1), (const, 0x1, 1) | inferred |
| 13 | 0x7225fc | (unique, 0x1000008d, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000008d, 1) | (unique, 0x4a100, 1) | inferred |
| 14 | 0x722628 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 15 | 0x722628 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3a, 4) | inferred |
| 16 | 0x722628 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x92c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x92c, 8) | inferred |
| 17 | 0x72262c | (ram, 0x325d10, 8)((register, 0x4008, 8), (const, 0xe8, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0xe8, 2), (const... | inferred |
| 18 | 0x72262c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3c, 4) | inferred |
| 19 | 0x722630 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x722630 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 21 | 0x722640 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0x10000065, 8) | exact |
| 22 | 0x722640 | (unique, 0x10000065, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x722674 | (ram, 0x31ff90, 8)((unique, 0x10000045, 8), (unique, 0x1000003d, 8), (register, 0x4008, 8), (unique, 0x1000008e, 8), (const, 0x1388, 4), (const, 0x5, 4), (const, 0x0, 8), (const, 0x1, 1), (const, 0x3e800000, 4), (const, 0x1f4, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x31ff90, 8), (unique, 0x10000045, 8), (unique, 0x1000003d, 8... | inferred |
| 24 | 0x722674 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x63, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x63, 4) | inferred |
| 25 | 0x722674 | (unique, 0x1000003d, 8) = copy((const, 0x86069c, 8)) | (unique, 0x1000003d, 8) | (const, 0x86069c, 8) | inferred |
| 26 | 0x722674 | (unique, 0x10000045, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000045, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 27 | 0x722674 | (unique, 0x1000008e, 8) = cast((register, 0x4018, 8)) | (unique, 0x1000008e, 8) | (register, 0x4018, 8) | inferred |
| 28 | 0x722678 | (register, 0x4008, 4) = copy((const, 0x386, 4)) | (register, 0x4008, 4) | (const, 0x386, 4) | inferred |
| 29 | 0x72267c | branch((ram, 0x722684, 1)) |  | (ram, 0x722684, 1) | inferred |
| 30 | 0x722680 | (register, 0x4008, 4) = copy((const, 0xc8, 4)) | (register, 0x4008, 4) | (const, 0xc8, 4) | inferred |
| 31 | 0x722684 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 32 | 0x722684 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 33 | 0x722698 | (register, 0x4000, 8) = (ram, 0x7223f0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x7223f0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 34 | 0x722698 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x722698 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7b, 4) | inferred |
| 36 | 0x722698 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined1 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7225d4\n0x7225f4"]
    BB1["Block 1\n0x7225f8\n0x7225fc"]
    BB2["Block 2\n0x722680\n0x722680"]
    BB3["Block 3\n0x722600\n0x72267c"]
    BB4["Block 4\n0x722684\n0x722698"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7225d4 | 0x7225f4 | 0 | 2 |
| 1 | 0x7225f8 | 0x7225fc | 1 | 2 |
| 2 | 0x722680 | 0x722680 | 2 | 1 |
| 3 | 0x722600 | 0x72267c | 1 | 1 |
| 4 | 0x722684 | 0x722698 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7225d4\n0x7225f7"]
    BB1["Block 1\n0x7225f8\n0x7225ff"]
    BB2["Block 2\n0x722600\n0x72267f"]
    BB3["Block 3\n0x722680\n0x722683"]
    BB4["Block 4\n0x722684\n0x72269b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7225d4 | 0x7225f7 | 9 |
| 1 | 0x7225f8 | 0x7225ff | 2 |
| 2 | 0x722600 | 0x72267f | 32 |
| 3 | 0x722680 | 0x722683 | 1 |
| 4 | 0x722684 | 0x72269b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexTreatAccident * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| call_arg | callee: (ram, 0x31ff90, 8) |
| call_arg | callee: (ram, 0x7223f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    Say_callee["Say"]
    CreateFirstSubTask -->|"call"| Say_callee
    LookAt_callee["LookAt"]
    CreateFirstSubTask -->|"call"| LookAt_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateFirstSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Say` | `CPed` | `0x325d10` | `0x72262c` | No | Yes | Say |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x722674` | No | Yes | LookAt |
| `CreateSubTask` | `CTaskComplexTreatAccident` | `0x7223f0` | `0x722698` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881e58` | — | — | INDIRECTION | No | Yes |
| `0x8f7500` | — | — | DATA | No | Yes |
| `0x938080` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexTreatAccident`

```mermaid
classDiagram
    class CTaskComplexTreatAccident {
        CTaskComplex super_CTaskComplex
        CAccident * m_pAccident
        CreateTask()
        CTaskComplexTreatAccident()
        CreateTask()
        CTaskComplexTreatAccident()
        virtual ~CTaskComplexTreatAccident()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938018`
