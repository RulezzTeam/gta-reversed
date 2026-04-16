# Function: `~CTaskComplexDriveFireTruck`

> **Qualified Name:** `CTaskComplexDriveFireTruck::~CTaskComplexDriveFireTruck`

| Property | Value |
| -------- | ----- |
| **Address** | `0x723980` |
| **Signature** | `void ~CTaskComplexDriveFireTruck(CTaskComplexDriveFireTruck * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexDriveFireTruck` |
| **Class** | `CTaskComplexDriveFireTruck` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x723980` .. `0x7239cf` |

## Function Metadata

**Comment:**

TaskEmergencyServices.cpp:1220
DWARF DIE: f6e191
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexDriveFireTruck(CTaskComplexDriveFireTruck * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x723980
 * Qualified namespace: CTaskComplexDriveFireTruck
 * Class / struct (namespace): CTaskComplexDriveFireTruck
 * Signature: void ~CTaskComplexDriveFireTruck(CTaskComplexDriveFireTruck * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * TYPE: CTaskComplexDriveFireTruck * | CTaskComplexDriveFireTruck
 * TYPE: CPed * | CPed
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskEmergencyServices.cpp:1220
   DWARF DIE: f6e191
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexDriveFireTruck(CTaskComplexDriveFireTruck * this) */

void __thiscall
CTaskComplexDriveFireTruck::~CTaskComplexDriveFireTruck(CTaskComplexDriveFireTruck *this)

{
  CVehicle *this_00;
  CPed *this_01;
  
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexDriveFireTruck_00938190;
  this_00 = this->m_pVehicle;
  if (this_00 != (CVehicle *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)&this->m_pVehicle);
  }
  this_01 = this->m_pColleague;
  if (this_01 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_01,(CEntity **)&this->m_pColleague);
  }
  CTaskComplex::~CTaskComplex(&this->super_CTaskComplex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7239a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000045, 8), (unique, 0x1000004d, 8)` | Store value to memory address |
| 1 | `0x7239a0` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(const, 0x0, 8), (const, 0x938190, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7239a0` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7239a0` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(unique, 0x10000025, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7239a0` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(unique, 0x1000003d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7239a0` | **CAST** | `(unique, 0x1000004d, 8)` | `(unique, 0x1000001d, 8)` | Type cast without changing bit representation |
| 6 | `0x7239a4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 7 | `0x7239a4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7239a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x7239a8` | **CBRANCH** | `` | `(ram, 0x7239b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7239ac` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000055, 8), (unique, 0x1000005d, 8)` | Direct function call |
| 11 | `0x7239ac` | **CAST** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x7239ac` | **CAST** | `(unique, 0x1000005d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 13 | `0x7239b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 14 | `0x7239b4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7239b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x7239b8` | **CBRANCH** | `` | `(ram, 0x7239c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7239bc` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000065, 8), (unique, 0x1000006d, 8)` | Direct function call |
| 18 | `0x7239bc` | **CAST** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 19 | `0x7239bc` | **CAST** | `(unique, 0x1000006d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 20 | `0x7239cc` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x10000075, 8)` | Direct function call |
| 21 | `0x7239cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x7239cc` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this | (register, 0x4000, 8) | ? | — | 116 | 126 | 10 |
| this_01 | (register, 0x4000, 8) | ? | — | 38 | 124 | 86 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 122 | 91 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexDriveFireTruck * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x723980 | — |
| block_1 | BlockNode | B1 | 0x7239ac | — |
| block_2 | BlockNode | B2 | 0x7239b0 | — |
| block_3 | BlockNode | B3 | 0x7239bc | — |
| block_4 | BlockNode | B4 | 0x7239c0 | — |
| stmt_0 | StmtNode | store | 0x7239a0 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000045, 8), (unique, 0x1000004d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7239a0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001d, 8) (const, 0x0, 8), (const, 0x938190, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7239a0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000025, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7239a0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000003d, 8) (unique, 0x10000025, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7239a0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000045, 8) (unique, 0x1000003d, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7239a0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x1000001d, 8) | — | — |
| stmt_12 | StmtNode | load | 0x7239a4 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7239a4 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7239a8 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x7239a8 | 9 |
| expr_19 | ExprNode | None (ram, 0x7239b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x7239ac | 10 |
| expr_21 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000055, 8), (unique, 0x1000005d, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7239ac | 11 |
| expr_23 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7239ac | 12 |
| expr_25 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | load | 0x7239b4 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7239b4 | 14 |
| expr_29 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7239b8 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x7239b8 | 16 |
| expr_33 | ExprNode | None (ram, 0x7239c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | call | 0x7239bc | 17 |
| expr_35 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000065, 8), (unique, 0x1000006d, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7239bc | 18 |
| expr_37 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7239bc | 19 |
| expr_39 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4008, 8) | — | — |
| stmt_40 | StmtNode | call | 0x7239cc | 20 |
| expr_41 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x10000075, 8) | — | — |
| stmt_42 | StmtNode | return | 0x7239cc | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7239cc | 22 |
| expr_45 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7239a0 | *((unique, 0x10000045, 8)) = (unique, 0x1000004d, 8) |  | (const, 0x1b1, 4), (unique, 0x10000045, 8), (unique, 0x1000004d, 8) | exact |
| 1 | 0x7239a0 | (unique, 0x1000001d, 8) = ptrsub((const, 0x0, 8), (const, 0x938190, 8)) | (unique, 0x1000001d, 8) | (const, 0x0, 8), (const, 0x938190, 8) | inferred |
| 2 | 0x7239a0 | (unique, 0x10000025, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000025, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7239a0 | (unique, 0x1000003d, 8) = ptrsub((unique, 0x10000025, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (unique, 0x10000025, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7239a0 | (unique, 0x10000045, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (unique, 0x1000003d, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7239a0 | (unique, 0x1000004d, 8) = cast((unique, 0x1000001d, 8)) | (unique, 0x1000004d, 8) | (unique, 0x1000001d, 8) | inferred |
| 6 | 0x7239a4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 7 | 0x7239a4 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x7239a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7239a8 | if ((unique, 0x31600, 1)) goto (ram, 0x7239b0, 1) |  | (ram, 0x7239b0, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x7239ac | (ram, 0x32e120, 8)((unique, 0x10000055, 8), (unique, 0x1000005d, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000055, 8), (unique, 0x1000005d, 8) | inferred |
| 11 | 0x7239ac | (unique, 0x10000055, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x7239ac | (unique, 0x1000005d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000005d, 8) | (register, 0x4008, 8) | inferred |
| 13 | 0x7239b4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 14 | 0x7239b4 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 15 | 0x7239b8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7239b8 | if ((unique, 0x31600, 1)) goto (ram, 0x7239c0, 1) |  | (ram, 0x7239c0, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x7239bc | (ram, 0x32e120, 8)((unique, 0x10000065, 8), (unique, 0x1000006d, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000065, 8), (unique, 0x1000006d, 8) | inferred |
| 18 | 0x7239bc | (unique, 0x10000065, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8) | inferred |
| 19 | 0x7239bc | (unique, 0x1000006d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000006d, 8) | (register, 0x4008, 8) | inferred |
| 20 | 0x7239cc | (ram, 0x31e360, 8)((unique, 0x10000075, 8)) |  | (ram, 0x31e360, 8), (unique, 0x10000075, 8) | inferred |
| 21 | 0x7239cc | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x7239cc | (unique, 0x10000075, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x723980\n0x7239a8"]
    BB1["Block 1\n0x7239ac\n0x7239ac"]
    BB2["Block 2\n0x7239b0\n0x7239b8"]
    BB3["Block 3\n0x7239bc\n0x7239bc"]
    BB4["Block 4\n0x7239c0\n0x7239cc"]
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
| 0 | 0x723980 | 0x7239a8 | 0 | 2 |
| 1 | 0x7239ac | 0x7239ac | 1 | 1 |
| 2 | 0x7239b0 | 0x7239b8 | 2 | 2 |
| 3 | 0x7239bc | 0x7239bc | 1 | 1 |
| 4 | 0x7239c0 | 0x7239cc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x723980\n0x7239ab"]
    BB1["Block 1\n0x7239ac\n0x7239af"]
    BB2["Block 2\n0x7239b0\n0x7239bb"]
    BB3["Block 3\n0x7239bc\n0x7239bf"]
    BB4["Block 4\n0x7239c0\n0x7239cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x723980 | 0x7239ab | 11 |
| 1 | 0x7239ac | 0x7239af | 1 |
| 2 | 0x7239b0 | 0x7239bb | 3 |
| 3 | 0x7239bc | 0x7239bf | 1 |
| 4 | 0x7239c0 | 0x7239cf | 4 |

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
| parameter | this | CTaskComplexDriveFireTruck * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000045, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexDriveFireTruck["~CTaskComplexDriveFireTruck"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskComplexDriveFireTruck -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskComplexDriveFireTruck -->|"call"| CleanUpOldReference_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexDriveFireTruck -->|"call"| _CTaskComplex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x7239ac` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x7239bc` | No | Yes | CleanUpOldReference |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x7239cc` | No | Yes | ~CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881f08` | — | — | INDIRECTION | No | Yes |
| `0x8f77c0` | — | — | DATA | No | Yes |
| `0x938190` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexDriveFireTruck::~CTaskComplexDriveFireTruck | CTaskComplexDriveFireTruck | WRITE | Yes | Yes |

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
