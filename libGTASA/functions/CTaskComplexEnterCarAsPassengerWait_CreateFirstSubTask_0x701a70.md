# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexEnterCarAsPassengerWait::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x701a70` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexEnterCarAsPassengerWait * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexEnterCarAsPassengerWait` |
| **Class** | `CTaskComplexEnterCarAsPassengerWait` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x701a70` .. `0x701af3` |

## Function Metadata

**Comment:**

TaskCar.cpp:4058
DWARF DIE: f02035
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexEnterCarAsPassengerWait * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x701a70
 * Qualified namespace: CTaskComplexEnterCarAsPassengerWait
 * Class / struct (namespace): CTaskComplexEnterCarAsPassengerWait
 * Signature: CTask * CreateFirstSubTask(CTaskComplexEnterCarAsPassengerWait * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPassenger @ 0x330a20 | CVehicle
 * CALLEE: CreateSubTask @ 0x70177c | CTaskComplexEnterCarAsPassengerWait
 * TYPE: bool | bool
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplexEnterCarAsPassengerWait * | CTaskComplexEnterCarAsPassengerWait
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:4058
   DWARF DIE: f02035
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexEnterCarAsPassengerWait * this,
   CPed * pPed) */

CTask * __thiscall
CTaskComplexEnterCarAsPassengerWait::CreateFirstSubTask
          (CTaskComplexEnterCarAsPassengerWait *this,CPed *pPed)

{
  bool bVar1;
  CVehicle *this_00;
  CTask *pCVar2;
  int iSubTaskType;
  
  if ((((((pPed->m_nPedFlags).field_0x1 & 1) == 0) ||
       (this_00 = pPed->m_pMyVehicle, this_00 == (CVehicle *)0x0)) ||
      (this_00 != this->m_pTargetVehicle)) || (bVar1 = CVehicle::IsPassenger(this_00,pPed), !bVar1))
  {
    if (this->m_pWaitForPed == (CPed *)0x0) {
      if (this->m_pTargetVehicle == (CVehicle *)0x0) {
        iSubTaskType = 0x516;
      }
      else {
        iSubTaskType = 0x2c8;
      }
    }
    else {
      iSubTaskType = 0x516;
      if (this->m_pTargetVehicle != (CVehicle *)0x0) {
        iSubTaskType = 0x387;
      }
    }
  }
  else {
    iSubTaskType = 0x2cf;
  }
  pCVar2 = CreateSubTask(this,iSubTaskType,pPed);
  return pCVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x701a80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x701a80` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x701a80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000002c, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x701a88` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x701a88` | **CBRANCH** | `` | `(ram, 0x701ab4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x701a88` | **INT_AND** | `(unique, 0x1000002a, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x701a8c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x701a8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x701a90` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x701a90` | **CBRANCH** | `` | `(ram, 0x701ab4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x701a94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x701a94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x701a98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 13 | `0x701a9c` | **CBRANCH** | `` | `(ram, 0x701ab4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x701aa4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330a20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 15 | `0x701aa8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 16 | `0x701aa8` | **CBRANCH** | `` | `(ram, 0x701ab4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x701aac` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2cf, 4)` | Direct copy/assignment of a value |
| 18 | `0x701ab0` | **BRANCH** | `` | `(ram, 0x701ae0, 1)` | Unconditional jump to target address |
| 19 | `0x701ab4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 20 | `0x701ab4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 21 | `0x701ab4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x701ab4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x701ab8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 24 | `0x701ab8` | **CBRANCH** | `` | `(ram, 0x701ad0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x701abc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x701ac8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x701ac8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x387, 4)` | Direct copy/assignment of a value |
| 28 | `0x701ac8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 29 | `0x701ad0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 30 | `0x701ad0` | **CBRANCH** | `` | `(ram, 0x701adc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x701ad4` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2c8, 4)` | Direct copy/assignment of a value |
| 32 | `0x701ad8` | **BRANCH** | `` | `(ram, 0x701ae0, 1)` | Unconditional jump to target address |
| 33 | `0x701adc` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 34 | `0x701ae0` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x701af0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x70177c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 36 | `0x701af0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 48 | 51 | 3 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 71 | 72 | 1 |
| pPed | (register, 0x4008, 8) | ? | — | 48 | 221 | 173 |
| this_00 | (register, 0x4000, 8) | ? | — | 30 | 48 | 18 |
| this | (register, 0x4000, 8) | ? | — | 71 | 224 | 153 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 71 | 197 | 126 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 197 | 200 | 3 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 197 | 199 | 2 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 197 | 198 | 1 |
| iSubTaskType | (register, 0x4040, 4) | ? | — | 181 | 197 | 16 |
| iSubTaskType | (register, 0x4048, 4) | ? | — | 186 | 197 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexEnterCarAsPassengerWait * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar2 | CTask * | (register, 0x4000, 8) |
| this_00 | CVehicle * | (register, 0x4000, 8) |
| this | CTaskComplexEnterCarAsPassengerWait * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iSubTaskType | (register, 0x4008, 4) | 0x701ae0 | CALL@0x701af0 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 28

## Decompiler AST

Nodes: 87 | Edges: 86

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x701a70 | — |
| block_1 | BlockNode | B1 | 0x701a8c | — |
| block_2 | BlockNode | B2 | 0x701a94 | — |
| block_3 | BlockNode | B3 | 0x701aa0 | — |
| block_4 | BlockNode | B4 | 0x701ab4 | — |
| block_5 | BlockNode | B5 | 0x701ad0 | — |
| block_6 | BlockNode | B6 | 0x701adc | — |
| block_7 | BlockNode | B7 | 0x701ad4 | — |
| block_8 | BlockNode | B8 | 0x701abc | — |
| block_9 | BlockNode | B9 | 0x701ac8 | — |
| block_10 | BlockNode | B10 | 0x701aac | — |
| block_11 | BlockNode | B11 | 0x701ae0 | — |
| stmt_0 | StmtNode | load | 0x701a80 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x701a80 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x701a80 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000002c, 8), (const, 0x1, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x701a88 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002a, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x701a88 | 4 |
| expr_9 | ExprNode | None (ram, 0x701ab4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x701a88 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002a, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | load | 0x701a8c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x701a8c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x701a90 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x701a90 | 9 |
| expr_19 | ExprNode | None (ram, 0x701ab4, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x701a94 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x701a94 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x701a98 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x701a9c | 13 |
| expr_27 | ExprNode | None (ram, 0x701ab4, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | call | 0x701aa4 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (ram, 0x330a20, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_30 | StmtNode | assignment | 0x701aa8 | 15 |
| expr_31 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x701aa8 | 16 |
| expr_33 | ExprNode | None (ram, 0x701ab4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x701aac | 17 |
| expr_35 | ExprNode | (register, 0x4008, 4) (const, 0x2cf, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x701ab0 | 18 |
| expr_37 | ExprNode | None (ram, 0x701ae0, 1) | — | — |
| stmt_38 | StmtNode | load | 0x701ab4 | 19 |
| expr_39 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_40 | StmtNode | load | 0x701ab4 | 20 |
| expr_41 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x701ab4 | 21 |
| expr_43 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x701ab4 | 22 |
| expr_45 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x701ab8 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x701ab8 | 24 |
| expr_49 | ExprNode | None (ram, 0x701ad0, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x701abc | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x701ac8 | 26 |
| expr_53 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x701ac8 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 4) (const, 0x387, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x701ac8 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 4) (const, 0x516, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x701ad0 | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x701ad0 | 30 |
| expr_61 | ExprNode | None (ram, 0x701adc, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x701ad4 | 31 |
| expr_63 | ExprNode | (register, 0x4008, 4) (const, 0x2c8, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x701ad8 | 32 |
| expr_65 | ExprNode | None (ram, 0x701ae0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x701adc | 33 |
| expr_67 | ExprNode | (register, 0x4008, 4) (const, 0x516, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x701ae0 | 34 |
| expr_69 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (register... | — | — |
| stmt_70 | StmtNode | call | 0x701af0 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (ram, 0x70177c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_72 | StmtNode | return | 0x701af0 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x701a80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x701a80 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000002c, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 2 | 0x701a80 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000002c, 8), (const, 0x1, 8) | inferred |
| 3 | 0x701a88 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000002a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000002a, 1), (const, 0x0, 1) | inferred |
| 4 | 0x701a88 | if ((unique, 0x30c00, 1)) goto (ram, 0x701ab4, 1) |  | (ram, 0x701ab4, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x701a88 | (unique, 0x1000002a, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000002a, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 6 | 0x701a8c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x701a8c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 8 | 0x701a90 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x701a90 | if ((unique, 0x31600, 1)) goto (ram, 0x701ab4, 1) |  | (ram, 0x701ab4, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x701a94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x701a94 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 12 | 0x701a98 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 13 | 0x701a9c | if ((register, 0x108, 1)) goto (ram, 0x701ab4, 1) |  | (ram, 0x701ab4, 1), (register, 0x108, 1) | inferred |
| 14 | 0x701aa4 | (register, 0x4000, 1) = (ram, 0x330a20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x330a20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 15 | 0x701aa8 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 16 | 0x701aa8 | if ((unique, 0x30c00, 1)) goto (ram, 0x701ab4, 1) |  | (ram, 0x701ab4, 1), (unique, 0x30c00, 1) | inferred |
| 17 | 0x701aac | (register, 0x4008, 4) = copy((const, 0x2cf, 4)) | (register, 0x4008, 4) | (const, 0x2cf, 4) | inferred |
| 18 | 0x701ab0 | branch((ram, 0x701ae0, 1)) |  | (ram, 0x701ae0, 1) | inferred |
| 19 | 0x701ab4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 20 | 0x701ab4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 21 | 0x701ab4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 22 | 0x701ab4 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 23 | 0x701ab8 | (unique, 0x31600, 1) = int_equal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 24 | 0x701ab8 | if ((unique, 0x31600, 1)) goto (ram, 0x701ad0, 1) |  | (ram, 0x701ad0, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x701abc | (register, 0x108, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 26 | 0x701ac8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 27 | 0x701ac8 | (register, 0x4040, 4) = copy((const, 0x387, 4)) | (register, 0x4040, 4) | (const, 0x387, 4) | inferred |
| 28 | 0x701ac8 | (register, 0x4048, 4) = copy((const, 0x516, 4)) | (register, 0x4048, 4) | (const, 0x516, 4) | inferred |
| 29 | 0x701ad0 | (unique, 0x31600, 1) = int_equal((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 30 | 0x701ad0 | if ((unique, 0x31600, 1)) goto (ram, 0x701adc, 1) |  | (ram, 0x701adc, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x701ad4 | (register, 0x4008, 4) = copy((const, 0x2c8, 4)) | (register, 0x4008, 4) | (const, 0x2c8, 4) | inferred |
| 32 | 0x701ad8 | branch((ram, 0x701ae0, 1)) |  | (ram, 0x701ae0, 1) | inferred |
| 33 | 0x701adc | (register, 0x4008, 4) = copy((const, 0x516, 4)) | (register, 0x4008, 4) | (const, 0x516, 4) | inferred |
| 34 | 0x701ae0 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4048, 4), (register, 0x4040, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)... | inferred |
| 35 | 0x701af0 | (register, 0x4000, 8) = (ram, 0x70177c, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x70177c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 36 | 0x701af0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x701a70\n0x701a88"]
    BB1["Block 1\n0x701a8c\n0x701a90"]
    BB2["Block 2\n0x701a94\n0x701a9c"]
    BB3["Block 3\n0x701aa0\n0x701aa8"]
    BB4["Block 4\n0x701ab4\n0x701ab8"]
    BB5["Block 5\n0x701ad0\n0x701ad0"]
    BB6["Block 6\n0x701adc\n0x701adc"]
    BB7["Block 7\n0x701ad4\n0x701ad8"]
    BB8["Block 8\n0x701abc\n0x701ac8"]
    BB9["Block 9\n0x701ac8\n0x701ac8"]
    BB10["Block 10\n0x701aac\n0x701ab0"]
    BB11["Block 11\n0x701ae0\n0x701af0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB11
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x701a70 | 0x701a88 | 0 | 2 |
| 1 | 0x701a8c | 0x701a90 | 1 | 2 |
| 2 | 0x701a94 | 0x701a9c | 1 | 2 |
| 3 | 0x701aa0 | 0x701aa8 | 1 | 2 |
| 4 | 0x701ab4 | 0x701ab8 | 4 | 2 |
| 5 | 0x701ad0 | 0x701ad0 | 1 | 2 |
| 6 | 0x701adc | 0x701adc | 1 | 1 |
| 7 | 0x701ad4 | 0x701ad8 | 1 | 1 |
| 8 | 0x701abc | 0x701ac8 | 1 | 2 |
| 9 | 0x701ac8 | 0x701ac8 | 1 | 1 |
| 10 | 0x701aac | 0x701ab0 | 1 | 1 |
| 11 | 0x701ae0 | 0x701af0 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x701a70\n0x701a8b"]
    BB1["Block 1\n0x701a8c\n0x701a93"]
    BB2["Block 2\n0x701a94\n0x701a9f"]
    BB3["Block 3\n0x701aa0\n0x701aab"]
    BB4["Block 4\n0x701aac\n0x701ab3"]
    BB5["Block 5\n0x701ab4\n0x701abb"]
    BB6["Block 6\n0x701abc\n0x701acf"]
    BB7["Block 7\n0x701ad0\n0x701ad3"]
    BB8["Block 8\n0x701ad4\n0x701adb"]
    BB9["Block 9\n0x701adc\n0x701adf"]
    BB10["Block 10\n0x701ae0\n0x701af3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB10
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x701a70 | 0x701a8b | 7 |
| 1 | 0x701a8c | 0x701a93 | 2 |
| 2 | 0x701a94 | 0x701a9f | 3 |
| 3 | 0x701aa0 | 0x701aab | 3 |
| 4 | 0x701aac | 0x701ab3 | 2 |
| 5 | 0x701ab4 | 0x701abb | 2 |
| 6 | 0x701abc | 0x701acf | 5 |
| 7 | 0x701ad0 | 0x701ad3 | 1 |
| 8 | 0x701ad4 | 0x701adb | 2 |
| 9 | 0x701adc | 0x701adf | 1 |
| 10 | 0x701ae0 | 0x701af3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |
| 8 | 9 |
| 3 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexEnterCarAsPassengerWait * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330a20, 8) |
| call_arg | callee: (ram, 0x70177c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    IsPassenger_callee["IsPassenger"]
    CreateFirstSubTask -->|"call"| IsPassenger_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateFirstSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPassenger` | `CVehicle` | `0x330a20` | `0x701aa4` | No | Yes | IsPassenger |
| `CreateSubTask` | `CTaskComplexEnterCarAsPassengerWait` | `0x70177c` | `0x701af0` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880728` | — | — | INDIRECTION | No | Yes |
| `0x8f16c8` | — | — | DATA | No | Yes |
| `0x936240` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexEnterCarAsPassengerWait::CreateFirstSubTask | CTaskComplexEnterCarAsPassengerWait | WRITE | Yes | Yes |

## Class Context: `CTaskComplexEnterCarAsPassengerWait`

```mermaid
classDiagram
    class CTaskComplexEnterCarAsPassengerWait {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        CPed * m_pWaitForPed
        int m_iEnterCarFails
        bool m_bForceFrontSeat
        CTaskComplexEnterCarAsPassengerWait()
        CreateTask()
        ~CTaskComplexEnterCarAsPassengerWait()
        CreateTask()
        CTaskComplexEnterCarAsPassengerWait()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9361d8`
