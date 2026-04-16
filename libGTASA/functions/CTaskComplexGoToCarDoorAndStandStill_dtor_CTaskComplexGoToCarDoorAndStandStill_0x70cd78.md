# Function: `~CTaskComplexGoToCarDoorAndStandStill`

> **Qualified Name:** `CTaskComplexGoToCarDoorAndStandStill::~CTaskComplexGoToCarDoorAndStandStill`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70cd78` |
| **Signature** | `void ~CTaskComplexGoToCarDoorAndStandStill(CTaskComplexGoToCarDoorAndStandStill * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexGoToCarDoorAndStandStill` |
| **Class** | `CTaskComplexGoToCarDoorAndStandStill` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x70cd78` .. `0x70cdcb` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:87
DWARF DIE: f1b5a8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexGoToCarDoorAndStandStill(CTaskComplexGoToCarDoorAndStandStill * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70cd78
 * Qualified namespace: CTaskComplexGoToCarDoorAndStandStill
 * Class / struct (namespace): CTaskComplexGoToCarDoorAndStandStill
 * Signature: void ~CTaskComplexGoToCarDoorAndStandStill(CTaskComplexGoToCarDoorAndStandStill * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: operator_delete @ 0x321b30 | CPointRoute
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplexGoToCarDoorAndStandStill * | CTaskComplexGoToCarDoorAndStandStill
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:87
   DWARF DIE: f1b5a8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   ~CTaskComplexGoToCarDoorAndStandStill(CTaskComplexGoToCarDoorAndStandStill * this) */

void __thiscall
CTaskComplexGoToCarDoorAndStandStill::~CTaskComplexGoToCarDoorAndStandStill
          (CTaskComplexGoToCarDoorAndStandStill *this)

{
  CVehicle *this_00;
  
                    /* Begin: inline void
                       ~CTaskComplexGoToCarDoorAndStandStill(CTaskComplexGoToCarDoorAndStandStill *
                       this) */
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexGoToCarDoorAndStandStill_00936c20;
  this_00 = this->m_pTargetVehicle;
  if (this_00 != (CVehicle *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)&this->m_pTargetVehicle);
  }
  if (this->m_RouteToDoor != (CPointRoute *)0x0) {
    CPointRoute::operator_delete(this->m_RouteToDoor);
  }
  CTaskComplex::~CTaskComplex(&this->super_CTaskComplex);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70cd98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004e, 8), (unique, 0x10000056, 8)` | Store value to memory address |
| 1 | `0x70cd98` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0x936c20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x70cd98` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x70cd98` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(unique, 0x1000002e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x70cd98` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(unique, 0x10000046, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x70cd98` | **CAST** | `(unique, 0x10000056, 8)` | `(unique, 0x10000026, 8)` | Type cast without changing bit representation |
| 6 | `0x70cd9c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 7 | `0x70cd9c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x70cda0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x70cda0` | **CBRANCH** | `` | `(ram, 0x70cda8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x70cda4` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000005e, 8), (unique, 0x10000066, 8)` | Direct function call |
| 11 | `0x70cda4` | **CAST** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x70cda4` | **CAST** | `(unique, 0x10000066, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 13 | `0x70cda8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x70cda8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x70cdac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x70cdac` | **CBRANCH** | `` | `(ram, 0x70cdb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x70cdb0` | **CALL** | `` | `(ram, 0x321b30, 8), (register, 0x4000, 8)` | Direct function call |
| 18 | `0x70cdb8` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x1000006e, 8)` | Direct function call |
| 19 | `0x70cdb8` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x70cdc8` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x70cdc8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 136 | 105 |
| this | (register, 0x4000, 8) | ? | — | 55 | 138 | 83 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGoToCarDoorAndStandStill * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 8

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70cd78 | — |
| block_1 | BlockNode | B1 | 0x70cda4 | — |
| block_2 | BlockNode | B2 | 0x70cda8 | — |
| block_3 | BlockNode | B3 | 0x70cdb0 | — |
| block_4 | BlockNode | B4 | 0x70cdb4 | — |
| stmt_0 | StmtNode | store | 0x70cd98 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004e, 8), (unique, 0x10000056, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x70cd98 | 1 |
| expr_3 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0x936c20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x70cd98 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x70cd98 | 3 |
| expr_7 | ExprNode | (unique, 0x10000046, 8) (unique, 0x1000002e, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x70cd98 | 4 |
| expr_9 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x10000046, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x70cd98 | 5 |
| expr_11 | ExprNode | (unique, 0x10000056, 8) (unique, 0x10000026, 8) | — | — |
| stmt_12 | StmtNode | load | 0x70cd9c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x70cd9c | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x70cda0 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x70cda0 | 9 |
| expr_19 | ExprNode | None (ram, 0x70cda8, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x70cda4 | 10 |
| expr_21 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x1000005e, 8), (unique, 0x10000066, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x70cda4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x70cda4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000066, 8) (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | load | 0x70cda8 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x70cda8 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x70cdac | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x70cdac | 16 |
| expr_33 | ExprNode | None (ram, 0x70cdb4, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | call | 0x70cdb0 | 17 |
| expr_35 | ExprNode | None (ram, 0x321b30, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | call | 0x70cdb8 | 18 |
| expr_37 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x1000006e, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x70cdb8 | 19 |
| expr_39 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | call | 0x70cdc8 | 20 |
| expr_41 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | return | 0x70cdc8 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70cd98 | *((unique, 0x1000004e, 8)) = (unique, 0x10000056, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004e, 8), (unique, 0x10000056, 8) | exact |
| 1 | 0x70cd98 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0x936c20, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0x936c20, 8) | inferred |
| 2 | 0x70cd98 | (unique, 0x1000002e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x70cd98 | (unique, 0x10000046, 8) = ptrsub((unique, 0x1000002e, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (unique, 0x1000002e, 8), (const, 0x0, 8) | inferred |
| 4 | 0x70cd98 | (unique, 0x1000004e, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (unique, 0x10000046, 8), (const, 0x0, 8) | inferred |
| 5 | 0x70cd98 | (unique, 0x10000056, 8) = cast((unique, 0x10000026, 8)) | (unique, 0x10000056, 8) | (unique, 0x10000026, 8) | inferred |
| 6 | 0x70cd9c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 7 | 0x70cd9c | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x70cda0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x70cda0 | if ((unique, 0x31600, 1)) goto (ram, 0x70cda8, 1) |  | (ram, 0x70cda8, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x70cda4 | (ram, 0x32e120, 8)((unique, 0x1000005e, 8), (unique, 0x10000066, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000005e, 8), (unique, 0x10000066, 8) | inferred |
| 11 | 0x70cda4 | (unique, 0x1000005e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x70cda4 | (unique, 0x10000066, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000066, 8) | (register, 0x4008, 8) | inferred |
| 13 | 0x70cda8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x70cda8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 15 | 0x70cdac | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x70cdac | if ((unique, 0x31600, 1)) goto (ram, 0x70cdb4, 1) |  | (ram, 0x70cdb4, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x70cdb0 | (ram, 0x321b30, 8)((register, 0x4000, 8)) |  | (ram, 0x321b30, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x70cdb8 | (ram, 0x31e360, 8)((unique, 0x1000006e, 8)) |  | (ram, 0x31e360, 8), (unique, 0x1000006e, 8) | inferred |
| 19 | 0x70cdb8 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 20 | 0x70cdc8 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x70cdc8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x70cd78\n0x70cda0"]
    BB1["Block 1\n0x70cda4\n0x70cda4"]
    BB2["Block 2\n0x70cda8\n0x70cdac"]
    BB3["Block 3\n0x70cdb0\n0x70cdb0"]
    BB4["Block 4\n0x70cdb4\n0x70cdc8"]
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
| 0 | 0x70cd78 | 0x70cda0 | 0 | 2 |
| 1 | 0x70cda4 | 0x70cda4 | 1 | 1 |
| 2 | 0x70cda8 | 0x70cdac | 2 | 2 |
| 3 | 0x70cdb0 | 0x70cdb0 | 1 | 1 |
| 4 | 0x70cdb4 | 0x70cdc8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x70cd78\n0x70cda3"]
    BB1["Block 1\n0x70cda4\n0x70cda7"]
    BB2["Block 2\n0x70cda8\n0x70cdaf"]
    BB3["Block 3\n0x70cdb0\n0x70cdb3"]
    BB4["Block 4\n0x70cdb4\n0x70cdcb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70cd78 | 0x70cda3 | 11 |
| 1 | 0x70cda4 | 0x70cda7 | 1 |
| 2 | 0x70cda8 | 0x70cdaf | 2 |
| 3 | 0x70cdb0 | 0x70cdb3 | 1 |
| 4 | 0x70cdb4 | 0x70cdcb | 6 |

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
| parameter | this | CTaskComplexGoToCarDoorAndStandStill * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000004e, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x321b30, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexGoToCarDoorAndStandStill["~CTaskComplexGoToCarDoorAndStandStill"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskComplexGoToCarDoorAndStandStill -->|"call"| CleanUpOldReference_callee
    operator_delete_callee["operator_delete"]
    _CTaskComplexGoToCarDoorAndStandStill -->|"call"| operator_delete_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexGoToCarDoorAndStandStill -->|"call"| _CTaskComplex_callee
    operator_delete_callee["operator_delete"]
    _CTaskComplexGoToCarDoorAndStandStill -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x70cda4` | No | Yes | CleanUpOldReference |
| `operator_delete` | `CPointRoute` | `0x321b30` | `0x70cdb0` | No | Yes | operator_delete |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x70cdb8` | No | Yes | ~CTaskComplex |
| `operator_delete` | `CTask` | `0x326c30` | `0x70cdc8` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880e58` | — | — | INDIRECTION | No | Yes |
| `0x8f3420` | — | — | DATA | No | Yes |
| `0x936c28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexGoToCarDoorAndStandStill::~CTaskComplexGoToCarDoorAndStandStill | CTaskComplexGoToCarDoorAndStandStill | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGoToCarDoorAndStandStill`

```mermaid
classDiagram
    class CTaskComplexGoToCarDoorAndStandStill {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexGoToCarDoorAndStandStill()
        CreateTask()
        CreateTask()
        CTaskComplexGoToCarDoorAndStandStill()
        virtual ~CTaskComplexGoToCarDoorAndStandStill()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936c10`
