# Function: `AffectsPed`

> **Qualified Name:** `CEventVehicleDied::AffectsPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x549f48` |
| **Signature** | `bool AffectsPed(CEventVehicleDied * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventVehicleDied` |
| **Class** | `CEventVehicleDied` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x549f48` .. `0x549fbf` |

## Function Metadata

**Comment:**

Events.cpp:5907
DWARF DIE: 7bba49
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool AffectsPed(CEventVehicleDied * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x549f48
 * Qualified namespace: CEventVehicleDied
 * Class / struct (namespace): CEventVehicleDied
 * Signature: bool AffectsPed(CEventVehicleDied * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * TYPE: CEventVehicleDied * | CEventVehicleDied
 * TYPE: bool | bool
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:5907
   DWARF DIE: 7bba49
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool AffectsPed(CEventVehicleDied * this, CPed * pPed) */

bool __thiscall CEventVehicleDied::AffectsPed(CEventVehicleDied *this,CPed *pPed)

{
  bool bVar1;
  CTask *pCVar2;
  
  bVar1 = CPed::IsAlive(pPed);
  if (bVar1) {
    if (this->m_bLeavingVehicle == false) {
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
      pCVar2 = CTaskManager::FindActiveTaskByType(&pPed->m_pPedIntelligence->m_taskManager,0x2c0);
      this->m_bLeavingVehicle = pCVar2 != (CTask *)0x0;
      if ((pCVar2 == (CTask *)0x0) && (((pPed->m_nPedFlags).field_0x1 & 1) == 0)) {
        return false;
      }
    }
    if (this->m_pDeadVehicle != (CVehicle *)0x0) {
      return pPed->m_pMyVehicle == this->m_pDeadVehicle;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x549f60` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x549f64` | **CBRANCH** | `` | `(ram, 0x549fb0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x549f68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x549f68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x549f6c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x549f6c` | **CBRANCH** | `` | `(ram, 0x549f98, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x549f70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x549f70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x549f78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x549f7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c0, 4)` | Direct function call |
| 10 | `0x549f80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x549f88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1)` | Store value to memory address |
| 12 | `0x549f88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x549f8c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x549f8c` | **CBRANCH** | `` | `(ram, 0x549f98, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x549f90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x549f90` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x549f90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000004f, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x549f94` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 19 | `0x549f94` | **CBRANCH** | `` | `(ram, 0x549fb0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x549f94` | **INT_AND** | `(unique, 0x1000002a, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 21 | `0x549f98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x549f98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x549f9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x549f9c` | **CBRANCH** | `` | `(ram, 0x549fb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x549fa0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x549fa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x549fa4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 28 | `0x549fbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 29 | `0x549fbc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 30 | `0x549fbc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 31 | `0x549fbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 32 | `0x549fbc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 33 | `0x549fbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 273 | 279 | 6 |
| bVar1 | (register, 0x4000, 1) | ? | — | 23 | 28 | 5 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 45 | 61 | 16 |
| pPed | (register, 0x4008, 8) | ? | — | 23 | 280 | 257 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventVehicleDied * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 12

## Decompiler AST

Nodes: 77 | Edges: 76

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x549f48 | — |
| block_1 | BlockNode | B1 | 0x549f68 | — |
| block_2 | BlockNode | B2 | 0x549f70 | — |
| block_3 | BlockNode | B3 | 0x549f90 | — |
| block_4 | BlockNode | B4 | 0x549fb0 | — |
| block_5 | BlockNode | B5 | 0x549f98 | — |
| block_6 | BlockNode | B6 | 0x549fa0 | — |
| block_7 | BlockNode | B7 | 0x549fb0 | — |
| stmt_0 | StmtNode | call | 0x549f60 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x549f64 | 1 |
| expr_3 | ExprNode | None (ram, 0x549fb0, 1), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | load | 0x549f68 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x549f68 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x549f6c | 4 |
| expr_9 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x549f6c | 5 |
| expr_11 | ExprNode | None (ram, 0x549f98, 1), (unique, 0x31300, 1) | — | — |
| stmt_12 | StmtNode | load | 0x549f70 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x549f70 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x549f78 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x549f7c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c0... | — | — |
| stmt_20 | StmtNode | assignment | 0x549f80 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | store | 0x549f88 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x549f88 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x549f8c | 13 |
| expr_27 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x549f8c | 14 |
| expr_29 | ExprNode | None (ram, 0x549f98, 1), (unique, 0x31400, 1) | — | — |
| stmt_30 | StmtNode | load | 0x549f90 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x549f90 | 16 |
| expr_33 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x549f90 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000004f, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x549f94 | 18 |
| expr_37 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002a, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x549f94 | 19 |
| expr_39 | ExprNode | None (ram, 0x549fb0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x549f94 | 20 |
| expr_41 | ExprNode | (unique, 0x1000002a, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | load | 0x549f98 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x549f98 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x549f9c | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x549f9c | 24 |
| expr_49 | ExprNode | None (ram, 0x549fb0, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | load | 0x549fa0 | 25 |
| expr_51 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x549fa0 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x549fa4 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_56 | StmtNode | return | 0x549fbc | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x549fbc | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x549fbc | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | return | 0x549fbc | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x549fbc | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | return | 0x549fbc | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x549f60 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x549f64 | if ((register, 0x4000, 1)) goto (ram, 0x549fb0, 1) |  | (ram, 0x549fb0, 1), (register, 0x4000, 1) | inferred |
| 2 | 0x549f68 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x549f68 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x549f6c | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x549f6c | if ((unique, 0x31300, 1)) goto (ram, 0x549f98, 1) |  | (ram, 0x549f98, 1), (unique, 0x31300, 1) | inferred |
| 6 | 0x549f70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x549f70 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 8 | 0x549f78 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 9 | 0x549f7c | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x2c0, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c0, 4) | inferred |
| 10 | 0x549f80 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x549f88 | *((unique, 0xbc00, 8)) = (register, 0x108, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1) | exact |
| 12 | 0x549f88 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 13 | 0x549f8c | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x549f8c | if ((unique, 0x31400, 1)) goto (ram, 0x549f98, 1) |  | (ram, 0x549f98, 1), (unique, 0x31400, 1) | inferred |
| 15 | 0x549f90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x549f90 | (unique, 0x1000004f, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000004f, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 17 | 0x549f90 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000004f, 8), (const, 0x1, 8) | inferred |
| 18 | 0x549f94 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000002a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000002a, 1), (const, 0x0, 1) | inferred |
| 19 | 0x549f94 | if ((unique, 0x30c00, 1)) goto (ram, 0x549fb0, 1) |  | (ram, 0x549fb0, 1), (unique, 0x30c00, 1) | inferred |
| 20 | 0x549f94 | (unique, 0x1000002a, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000002a, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 21 | 0x549f98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x549f98 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 23 | 0x549f9c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 24 | 0x549f9c | if ((unique, 0x31600, 1)) goto (ram, 0x549fb0, 1) |  | (ram, 0x549fb0, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x549fa0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x549fa0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 27 | 0x549fa4 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 28 | 0x549fbc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 29 | 0x549fbc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 30 | 0x549fbc | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 31 | 0x549fbc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 32 | 0x549fbc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 33 | 0x549fbc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x549f48\n0x549f64"]
    BB1["Block 1\n0x549f68\n0x549f6c"]
    BB2["Block 2\n0x549f70\n0x549f8c"]
    BB3["Block 3\n0x549f90\n0x549f94"]
    BB4["Block 4\n0x549fb0\n0x549fbc"]
    BB5["Block 5\n0x549f98\n0x549f9c"]
    BB6["Block 6\n0x549fa0\n0x549fbc"]
    BB7["Block 7\n0x549fb0\n0x549fbc"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x549f48 | 0x549f64 | 0 | 2 |
| 1 | 0x549f68 | 0x549f6c | 1 | 2 |
| 2 | 0x549f70 | 0x549f8c | 1 | 2 |
| 3 | 0x549f90 | 0x549f94 | 1 | 2 |
| 4 | 0x549fb0 | 0x549fbc | 1 | 0 |
| 5 | 0x549f98 | 0x549f9c | 3 | 2 |
| 6 | 0x549fa0 | 0x549fbc | 1 | 0 |
| 7 | 0x549fb0 | 0x549fbc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x549f48\n0x549f67"]
    BB1["Block 1\n0x549f68\n0x549f6f"]
    BB2["Block 2\n0x549f70\n0x549f8f"]
    BB3["Block 3\n0x549f90\n0x549f97"]
    BB4["Block 4\n0x549f98\n0x549f9f"]
    BB5["Block 5\n0x549fa0\n0x549faf"]
    BB6["Block 6\n0x549fb0\n0x549fb3"]
    BB7["Block 7\n0x549fb4\n0x549fbf"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x549f48 | 0x549f67 | 8 |
| 1 | 0x549f68 | 0x549f6f | 2 |
| 2 | 0x549f70 | 0x549f8f | 8 |
| 3 | 0x549f90 | 0x549f97 | 2 |
| 4 | 0x549f98 | 0x549f9f | 2 |
| 5 | 0x549fa0 | 0x549faf | 4 |
| 6 | 0x549fb0 | 0x549fb3 | 1 |
| 7 | 0x549fb4 | 0x549fbf | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 5 |
| 5 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventVehicleDied * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AffectsPed["AffectsPed"]
    IsAlive_callee["IsAlive"]
    AffectsPed -->|"call"| IsAlive_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    AffectsPed -->|"call"| FindActiveTaskByType_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsAlive` | `CPed` | `0x326350` | `0x549f60` | No | Yes | IsAlive |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x549f7c` | No | Yes | FindActiveTaskByType |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8746e8` | — | — | INDIRECTION | No | Yes |
| `0x8c00e0` | — | — | DATA | No | Yes |
| `0x92df58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventVehicleDied::AffectsPed | CEventVehicleDied | WRITE | Yes | Yes |

## Class Context: `CEventVehicleDied`

```mermaid
classDiagram
    class CEventVehicleDied {
        CEvent super_CEvent
        CVehicle * m_pDeadVehicle
        bool m_bLeavingVehicle
        CEventVehicleDied()
        ~CEventVehicleDied()
        CEventVehicleDied()
        virtual ~CEventVehicleDied()
        virtual ~CEventVehicleDied()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92df18`
