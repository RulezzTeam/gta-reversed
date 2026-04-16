# Function: `MakeAbortable`

> **Qualified Name:** `CTaskSimpleCarSetTempAction::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7085c0` |
| **Signature** | `bool MakeAbortable(CTaskSimpleCarSetTempAction * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleCarSetTempAction` |
| **Class** | `CTaskSimpleCarSetTempAction` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x7085c0` .. `0x708607` |

## Function Metadata

**Comment:**

TaskCar.cpp:8707
DWARF DIE: f0a0e9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskSimpleCarSetTempAction * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7085c0
 * Qualified namespace: CTaskSimpleCarSetTempAction
 * Class / struct (namespace): CTaskSimpleCarSetTempAction
 * Signature: bool MakeAbortable(CTaskSimpleCarSetTempAction * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: MakeAbortable @ 0x704cf0 | CTaskSimpleCarDrive
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: CTaskSimpleCarSetTempAction * | CTaskSimpleCarSetTempAction
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleCarSetTempAction": ignoring overlapping field "m_iAction" */
/* TaskCar.cpp:8707
   DWARF DIE: f0a0e9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskSimpleCarSetTempAction * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskSimpleCarSetTempAction::MakeAbortable
          (CTaskSimpleCarSetTempAction *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  bool bVar1;
  CVehicle *pCVar2;
  
                    /* Unresolved local var: bool b@[???] */
  bVar1 = CTaskSimpleCarDrive::MakeAbortable(&this->super_CTaskSimpleCarDrive,pPed,iPriority,pEvent)
  ;
  if ((bVar1) &&
     (pCVar2 = (this->super_CTaskSimpleCarDrive).m_pTargetVehicle, pCVar2 != (CVehicle *)0x0)) {
    (pCVar2->AutoPilot).TempAction = '\0';
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    (((this->super_CTaskSimpleCarDrive).m_pTargetVehicle)->AutoPilot).TempActionFinish =
         CTimer::m_snTimeInMilliseconds;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7085d0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x704cf0, 8), (unique, 0x1000006b, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1 | `0x7085d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7085d0` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x7085d4` | **CBRANCH** | `` | `(ram, 0x7085f8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7085d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x7085d8` | **PTRSUB** | `(unique, 0x1000000b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7085d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000000b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7085dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x7085dc` | **CBRANCH** | `` | `(ram, 0x7085f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7085e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 10 | `0x7085e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7085e0` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7085e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000001b, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7085ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x7085ec` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7085ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7085f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 17 | `0x7085f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7085f4` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4048, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7085f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003b, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7085f8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x708604` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 22 | `0x708604` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 23 | `0x708604` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iPriority | (register, 0x4010, 4) | ? | — | 18 | 18 | 0 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 25 | 105 | 80 |
| bVar1 | (register, 0x4000, 1) | ? | — | 18 | 73 | 55 |
| pPed | (register, 0x4008, 8) | ? | — | 18 | 18 | 0 |
| pEvent | (register, 0x4018, 8) | ? | — | 18 | 18 | 0 |
| this | (register, 0x4000, 8) | ? | — | 103 | 115 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iPriority | int | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| this | CTaskSimpleCarSetTempAction * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 12

## Decompiler AST

Nodes: 53 | Edges: 52

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7085c0 | — |
| block_1 | BlockNode | B1 | 0x7085d8 | — |
| block_2 | BlockNode | B2 | 0x7085e0 | — |
| block_3 | BlockNode | B3 | 0x7085f8 | — |
| stmt_0 | StmtNode | call | 0x7085d0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x704cf0, 8), (unique, 0x1000006b, 8), (register,... | — | — |
| stmt_2 | StmtNode | assignment | 0x7085d0 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x12, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7085d0 | 2 |
| expr_5 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x7085d4 | 3 |
| expr_7 | ExprNode | None (ram, 0x7085f8, 1), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | load | 0x7085d8 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7085d8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000000b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7085d8 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000000b, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7085dc | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x7085dc | 8 |
| expr_17 | ExprNode | None (ram, 0x7085f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | store | 0x7085e0 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7085e0 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1f, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7085e0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4040, 8), (const, 0x4c0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7085e0 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000001b, 8), (const, 0x2b, 8) | — | — |
| stmt_26 | StmtNode | load | 0x7085ec | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7085ec | 14 |
| expr_29 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7085ec | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002b, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | store | 0x7085f4 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7085f4 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x29, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7085f4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4048, 8), (const, 0x4c0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7085f4 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003b, 8), (const, 0x2c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7085f8 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_42 | StmtNode | return | 0x708604 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x708604 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x708604 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7085d0 | (register, 0x4000, 1) = (ram, 0x704cf0, 8)((unique, 0x1000006b, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 8)) | (register, 0x4000, 1) | (ram, 0x704cf0, 8), (unique, 0x1000006b, 8), (register, 0x4008, 8),... | inferred |
| 1 | 0x7085d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12, 4) | inferred |
| 2 | 0x7085d0 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 3 | 0x7085d4 | if ((register, 0x4000, 1)) goto (ram, 0x7085f8, 1) |  | (ram, 0x7085f8, 1), (register, 0x4000, 1) | inferred |
| 4 | 0x7085d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x7085d8 | (unique, 0x1000000b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7085d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000000b, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000000b, 8), (const, 0x10, 8) | inferred |
| 7 | 0x7085dc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7085dc | if ((unique, 0x31600, 1)) goto (ram, 0x7085f8, 1) |  | (ram, 0x7085f8, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x7085e0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 10 | 0x7085e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f, 4) | inferred |
| 11 | 0x7085e0 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4040, 8), (const, 0x4c0, 8) | inferred |
| 12 | 0x7085e0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x2b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000001b, 8), (const, 0x2b, 8) | inferred |
| 13 | 0x7085ec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x7085ec | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7085ec | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002b, 8), (const, 0x10, 8) | inferred |
| 16 | 0x7085f4 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 17 | 0x7085f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x29, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x29, 4) | inferred |
| 18 | 0x7085f4 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4048, 8), (const, 0x4c0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4048, 8), (const, 0x4c0, 8) | inferred |
| 19 | 0x7085f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003b, 8), (const, 0x2c, 8) | inferred |
| 20 | 0x7085f8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 21 | 0x708604 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 22 | 0x708604 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 23 | 0x708604 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7085c0\n0x7085d4"]
    BB1["Block 1\n0x7085d8\n0x7085dc"]
    BB2["Block 2\n0x7085e0\n0x7085f4"]
    BB3["Block 3\n0x7085f8\n0x708604"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7085c0 | 0x7085d4 | 0 | 2 |
| 1 | 0x7085d8 | 0x7085dc | 1 | 2 |
| 2 | 0x7085e0 | 0x7085f4 | 1 | 1 |
| 3 | 0x7085f8 | 0x708604 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7085c0\n0x7085d7"]
    BB1["Block 1\n0x7085d8\n0x7085df"]
    BB2["Block 2\n0x7085e0\n0x7085f7"]
    BB3["Block 3\n0x7085f8\n0x708607"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7085c0 | 0x7085d7 | 6 |
| 1 | 0x7085d8 | 0x7085df | 2 |
| 2 | 0x7085e0 | 0x7085f7 | 6 |
| 3 | 0x7085f8 | 0x708607 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iPriority | int |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | this | CTaskSimpleCarSetTempAction * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x704cf0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    MakeAbortable_callee["MakeAbortable"]
    MakeAbortable -->|"call"| MakeAbortable_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `MakeAbortable` | `CTaskSimpleCarDrive` | `0x704cf0` | `0x7085d0` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880b58` | — | — | INDIRECTION | No | Yes |
| `0x8f27b0` | — | — | DATA | No | Yes |
| `0x936a68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleCarSetTempAction::MakeAbortable | CTaskSimpleCarSetTempAction | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarSetTempAction`

```mermaid
classDiagram
    class CTaskSimpleCarSetTempAction {
        CTaskSimpleCarDrive super_CTaskSimpleCarDrive
        int m_iAction
        int m_iTime
        undefined ?
        undefined ?
        CTaskSimpleCarSetTempAction()
        CreateTask()
        CreateTask()
        CTaskSimpleCarSetTempAction()
        virtual ~CTaskSimpleCarSetTempAction()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936a20`
