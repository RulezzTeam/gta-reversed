# Function: `~CTaskComplexCarSlowBeDraggedOut`

> **Qualified Name:** `CTaskComplexCarSlowBeDraggedOut::~CTaskComplexCarSlowBeDraggedOut`

| Property | Value |
| -------- | ----- |
| **Address** | `0x713cac` |
| **Signature** | `void ~CTaskComplexCarSlowBeDraggedOut(CTaskComplexCarSlowBeDraggedOut * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexCarSlowBeDraggedOut` |
| **Class** | `CTaskComplexCarSlowBeDraggedOut` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x713cac` .. `0x713d03` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:4929
DWARF DIE: f2af6c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexCarSlowBeDraggedOut(CTaskComplexCarSlowBeDraggedOut * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x713cac
 * Qualified namespace: CTaskComplexCarSlowBeDraggedOut
 * Class / struct (namespace): CTaskComplexCarSlowBeDraggedOut
 * Signature: void ~CTaskComplexCarSlowBeDraggedOut(CTaskComplexCarSlowBeDraggedOut * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTaskUtilityLineUpPedWithCar @ 0x32ad50 | CTaskUtilityLineUpPedWithCar
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * TYPE: CTaskComplexCarSlowBeDraggedOut * | CTaskComplexCarSlowBeDraggedOut
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskUtilityLineUpPedWithCar * | CTaskUtilityLineUpPedWithCar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:4929
   DWARF DIE: f2af6c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexCarSlowBeDraggedOut(CTaskComplexCarSlowBeDraggedOut *
   this) */

void __thiscall
CTaskComplexCarSlowBeDraggedOut::~CTaskComplexCarSlowBeDraggedOut
          (CTaskComplexCarSlowBeDraggedOut *this)

{
  CVehicle *this_00;
  CTaskUtilityLineUpPedWithCar *this_01;
  
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexCarSlowBeDraggedOut_009374b8;
  this_00 = this->m_pTargetVehicle;
  if (this_00 != (CVehicle *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)&this->m_pTargetVehicle);
  }
  this_01 = this->m_pTaskUtilityLineUpPedWithCar;
  if (this_01 != (CTaskUtilityLineUpPedWithCar *)0x0) {
    CTaskUtilityLineUpPedWithCar::~CTaskUtilityLineUpPedWithCar(this_01);
    operator_delete(this_01);
  }
  CTaskComplex::~CTaskComplex(&this->super_CTaskComplex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x713ccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004e, 8), (unique, 0x10000056, 8)` | Store value to memory address |
| 1 | `0x713ccc` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0x9374b8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x713ccc` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x713ccc` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(unique, 0x1000002e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x713ccc` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(unique, 0x10000046, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x713ccc` | **CAST** | `(unique, 0x10000056, 8)` | `(unique, 0x10000026, 8)` | Type cast without changing bit representation |
| 6 | `0x713cd0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 7 | `0x713cd0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x713cd4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x713cd4` | **CBRANCH** | `` | `(ram, 0x713cdc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x713cd8` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000005e, 8), (unique, 0x10000066, 8)` | Direct function call |
| 11 | `0x713cd8` | **CAST** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x713cd8` | **CAST** | `(unique, 0x10000066, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 13 | `0x713cdc` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x713cdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x713ce0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x713ce0` | **CBRANCH** | `` | `(ram, 0x713cf4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x713ce8` | **CALL** | `` | `(ram, 0x32ad50, 8), (register, 0x40a0, 8)` | Direct function call |
| 18 | `0x713cf0` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x40a0, 8)` | Direct function call |
| 19 | `0x713d00` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x1000006e, 8)` | Direct function call |
| 20 | `0x713d00` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 21 | `0x713d00` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 144 | 152 | 8 |
| this_00 | (register, 0x4000, 8) | ? | — | 34 | 150 | 116 |
| this_01 | (register, 0x40a0, 8) | ? | — | 40 | 48 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexCarSlowBeDraggedOut * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 11

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x713cac | — |
| block_1 | BlockNode | B1 | 0x713cd8 | — |
| block_2 | BlockNode | B2 | 0x713cdc | — |
| block_3 | BlockNode | B3 | 0x713ce4 | — |
| block_4 | BlockNode | B4 | 0x713cf4 | — |
| stmt_0 | StmtNode | store | 0x713ccc | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004e, 8), (unique, 0x10000056, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x713ccc | 1 |
| expr_3 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0x9374b8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x713ccc | 2 |
| expr_5 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x713ccc | 3 |
| expr_7 | ExprNode | (unique, 0x10000046, 8) (unique, 0x1000002e, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x713ccc | 4 |
| expr_9 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x10000046, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x713ccc | 5 |
| expr_11 | ExprNode | (unique, 0x10000056, 8) (unique, 0x10000026, 8) | — | — |
| stmt_12 | StmtNode | load | 0x713cd0 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x713cd0 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x713cd4 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x713cd4 | 9 |
| expr_19 | ExprNode | None (ram, 0x713cdc, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x713cd8 | 10 |
| expr_21 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x1000005e, 8), (unique, 0x10000066, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x713cd8 | 11 |
| expr_23 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x713cd8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000066, 8) (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | load | 0x713cdc | 13 |
| expr_27 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x713cdc | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x713ce0 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x713ce0 | 16 |
| expr_33 | ExprNode | None (ram, 0x713cf4, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | call | 0x713ce8 | 17 |
| expr_35 | ExprNode | None (ram, 0x32ad50, 8), (register, 0x40a0, 8) | — | — |
| stmt_36 | StmtNode | call | 0x713cf0 | 18 |
| expr_37 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_38 | StmtNode | call | 0x713d00 | 19 |
| expr_39 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x1000006e, 8) | — | — |
| stmt_40 | StmtNode | return | 0x713d00 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x713d00 | 21 |
| expr_43 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x713ccc | *((unique, 0x1000004e, 8)) = (unique, 0x10000056, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004e, 8), (unique, 0x10000056, 8) | exact |
| 1 | 0x713ccc | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0x9374b8, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0x9374b8, 8) | inferred |
| 2 | 0x713ccc | (unique, 0x1000002e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x713ccc | (unique, 0x10000046, 8) = ptrsub((unique, 0x1000002e, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (unique, 0x1000002e, 8), (const, 0x0, 8) | inferred |
| 4 | 0x713ccc | (unique, 0x1000004e, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (unique, 0x10000046, 8), (const, 0x0, 8) | inferred |
| 5 | 0x713ccc | (unique, 0x10000056, 8) = cast((unique, 0x10000026, 8)) | (unique, 0x10000056, 8) | (unique, 0x10000026, 8) | inferred |
| 6 | 0x713cd0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 7 | 0x713cd0 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x713cd4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x713cd4 | if ((unique, 0x31600, 1)) goto (ram, 0x713cdc, 1) |  | (ram, 0x713cdc, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x713cd8 | (ram, 0x32e120, 8)((unique, 0x1000005e, 8), (unique, 0x10000066, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000005e, 8), (unique, 0x10000066, 8) | inferred |
| 11 | 0x713cd8 | (unique, 0x1000005e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x713cd8 | (unique, 0x10000066, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000066, 8) | (register, 0x4008, 8) | inferred |
| 13 | 0x713cdc | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x713cdc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 15 | 0x713ce0 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 16 | 0x713ce0 | if ((unique, 0x31600, 1)) goto (ram, 0x713cf4, 1) |  | (ram, 0x713cf4, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x713ce8 | (ram, 0x32ad50, 8)((register, 0x40a0, 8)) |  | (ram, 0x32ad50, 8), (register, 0x40a0, 8) | inferred |
| 18 | 0x713cf0 | (ram, 0x3209a0, 8)((register, 0x40a0, 8)) |  | (ram, 0x3209a0, 8), (register, 0x40a0, 8) | inferred |
| 19 | 0x713d00 | (ram, 0x31e360, 8)((unique, 0x1000006e, 8)) |  | (ram, 0x31e360, 8), (unique, 0x1000006e, 8) | inferred |
| 20 | 0x713d00 | return  |  | (const, 0x0, 8) | inferred |
| 21 | 0x713d00 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x713cac\n0x713cd4"]
    BB1["Block 1\n0x713cd8\n0x713cd8"]
    BB2["Block 2\n0x713cdc\n0x713ce0"]
    BB3["Block 3\n0x713ce4\n0x713cf0"]
    BB4["Block 4\n0x713cf4\n0x713d00"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x713cac | 0x713cd4 | 0 | 2 |
| 1 | 0x713cd8 | 0x713cd8 | 1 | 1 |
| 2 | 0x713cdc | 0x713ce0 | 2 | 2 |
| 3 | 0x713ce4 | 0x713cf0 | 1 | 1 |
| 4 | 0x713cf4 | 0x713d00 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x713cac\n0x713cd7"]
    BB1["Block 1\n0x713cd8\n0x713cdb"]
    BB2["Block 2\n0x713cdc\n0x713ce3"]
    BB3["Block 3\n0x713ce4\n0x713cf3"]
    BB4["Block 4\n0x713cf4\n0x713d03"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x713cac | 0x713cd7 | 11 |
| 1 | 0x713cd8 | 0x713cdb | 1 |
| 2 | 0x713cdc | 0x713ce3 | 2 |
| 3 | 0x713ce4 | 0x713cf3 | 4 |
| 4 | 0x713cf4 | 0x713d03 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexCarSlowBeDraggedOut * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000004e, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x32ad50, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexCarSlowBeDraggedOut["~CTaskComplexCarSlowBeDraggedOut"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskComplexCarSlowBeDraggedOut -->|"call"| CleanUpOldReference_callee
    _CTaskUtilityLineUpPedWithCar_callee["~CTaskUtilityLineUpPedWithCar"]
    _CTaskComplexCarSlowBeDraggedOut -->|"call"| _CTaskUtilityLineUpPedWithCar_callee
    operator_delete_callee["operator.delete"]
    _CTaskComplexCarSlowBeDraggedOut -->|"call"| operator_delete_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexCarSlowBeDraggedOut -->|"call"| _CTaskComplex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x713cd8` | No | Yes | CleanUpOldReference |
| `~CTaskUtilityLineUpPedWithCar` | `CTaskUtilityLineUpPedWithCar` | `0x32ad50` | `0x713ce8` | No | Yes | ~CTaskUtilityLineUpPedWithCar |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x713cf0` | No | Yes | operator.delete |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x713d00` | No | Yes | ~CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881338` | — | — | INDIRECTION | No | Yes |
| `0x8f4848` | — | — | DATA | No | Yes |
| `0x9374b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexCarSlowBeDraggedOut::~CTaskComplexCarSlowBeDraggedOut | CTaskComplexCarSlowBeDraggedOut | WRITE | Yes | Yes |

## Class Context: `CTaskComplexCarSlowBeDraggedOut`

```mermaid
classDiagram
    class CTaskComplexCarSlowBeDraggedOut {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        bool m_bDraggedBySelf
        CTaskUtilityLineUpPedWithCar * m_pTaskUtilityLineUpPedWithCar
        CTaskComplexCarSlowBeDraggedOut()
        CTaskComplexCarSlowBeDraggedOut()
        virtual ~CTaskComplexCarSlowBeDraggedOut()
        virtual ~CTaskComplexCarSlowBeDraggedOut()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9374a8`
