# Function: `~CTaskComplexStealCar`

> **Qualified Name:** `CTaskComplexStealCar::~CTaskComplexStealCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x702588` |
| **Signature** | `void ~CTaskComplexStealCar(CTaskComplexStealCar * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexStealCar` |
| **Class** | `CTaskComplexStealCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x702588` .. `0x7025d7` |

## Function Metadata

**Comment:**

TaskCar.cpp:4583
DWARF DIE: f02f95
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexStealCar(CTaskComplexStealCar * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x702588
 * Qualified namespace: CTaskComplexStealCar
 * Class / struct (namespace): CTaskComplexStealCar
 * Signature: void ~CTaskComplexStealCar(CTaskComplexStealCar * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * TYPE: CPed * | CPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplexStealCar * | CTaskComplexStealCar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:4583
   DWARF DIE: f02f95
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexStealCar(CTaskComplexStealCar * this) */

void __thiscall CTaskComplexStealCar::~CTaskComplexStealCar(CTaskComplexStealCar *this)

{
  CVehicle *this_00;
  CPed *this_01;
  
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexStealCar_00936350;
  this_00 = this->m_pTargetVehicle;
  if (this_00 != (CVehicle *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)&this->m_pTargetVehicle);
  }
  this_01 = this->m_pOriginalDriver;
  if (this_01 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_01,(CEntity **)&this->m_pOriginalDriver);
  }
  CTaskComplex::~CTaskComplex(&this->super_CTaskComplex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7025a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000045, 8), (unique, 0x1000004d, 8)` | Store value to memory address |
| 1 | `0x7025a8` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(const, 0x0, 8), (const, 0x936350, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7025a8` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7025a8` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(unique, 0x10000025, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7025a8` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(unique, 0x1000003d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7025a8` | **CAST** | `(unique, 0x1000004d, 8)` | `(unique, 0x1000001d, 8)` | Type cast without changing bit representation |
| 6 | `0x7025ac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 7 | `0x7025ac` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7025b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x7025b0` | **CBRANCH** | `` | `(ram, 0x7025b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7025b4` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000055, 8), (unique, 0x1000005d, 8)` | Direct function call |
| 11 | `0x7025b4` | **CAST** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x7025b4` | **CAST** | `(unique, 0x1000005d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 13 | `0x7025bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 14 | `0x7025bc` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7025c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x7025c0` | **CBRANCH** | `` | `(ram, 0x7025c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7025c4` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000065, 8), (unique, 0x1000006d, 8)` | Direct function call |
| 18 | `0x7025c4` | **CAST** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 19 | `0x7025c4` | **CAST** | `(unique, 0x1000006d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 20 | `0x7025d4` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x10000075, 8)` | Direct function call |
| 21 | `0x7025d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x7025d4` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this_01 | (register, 0x4000, 8) | ? | — | 38 | 124 | 86 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 122 | 91 |
| this | (register, 0x4000, 8) | ? | — | 116 | 126 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexStealCar * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x702588 | — |
| block_1 | BlockNode | B1 | 0x7025b4 | — |
| block_2 | BlockNode | B2 | 0x7025b8 | — |
| block_3 | BlockNode | B3 | 0x7025c4 | — |
| block_4 | BlockNode | B4 | 0x7025c8 | — |
| stmt_0 | StmtNode | store | 0x7025a8 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000045, 8), (unique, 0x1000004d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7025a8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001d, 8) (const, 0x0, 8), (const, 0x936350, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7025a8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000025, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7025a8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000003d, 8) (unique, 0x10000025, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7025a8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000045, 8) (unique, 0x1000003d, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7025a8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x1000001d, 8) | — | — |
| stmt_12 | StmtNode | load | 0x7025ac | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7025ac | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7025b0 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x7025b0 | 9 |
| expr_19 | ExprNode | None (ram, 0x7025b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x7025b4 | 10 |
| expr_21 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000055, 8), (unique, 0x1000005d, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7025b4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7025b4 | 12 |
| expr_25 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | load | 0x7025bc | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7025bc | 14 |
| expr_29 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7025c0 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x7025c0 | 16 |
| expr_33 | ExprNode | None (ram, 0x7025c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | call | 0x7025c4 | 17 |
| expr_35 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000065, 8), (unique, 0x1000006d, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7025c4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7025c4 | 19 |
| expr_39 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4008, 8) | — | — |
| stmt_40 | StmtNode | call | 0x7025d4 | 20 |
| expr_41 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x10000075, 8) | — | — |
| stmt_42 | StmtNode | return | 0x7025d4 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7025d4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7025a8 | *((unique, 0x10000045, 8)) = (unique, 0x1000004d, 8) |  | (const, 0x1b1, 4), (unique, 0x10000045, 8), (unique, 0x1000004d, 8) | exact |
| 1 | 0x7025a8 | (unique, 0x1000001d, 8) = ptrsub((const, 0x0, 8), (const, 0x936350, 8)) | (unique, 0x1000001d, 8) | (const, 0x0, 8), (const, 0x936350, 8) | inferred |
| 2 | 0x7025a8 | (unique, 0x10000025, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000025, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7025a8 | (unique, 0x1000003d, 8) = ptrsub((unique, 0x10000025, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (unique, 0x10000025, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7025a8 | (unique, 0x10000045, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (unique, 0x1000003d, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7025a8 | (unique, 0x1000004d, 8) = cast((unique, 0x1000001d, 8)) | (unique, 0x1000004d, 8) | (unique, 0x1000001d, 8) | inferred |
| 6 | 0x7025ac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 7 | 0x7025ac | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x7025b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7025b0 | if ((unique, 0x31600, 1)) goto (ram, 0x7025b8, 1) |  | (ram, 0x7025b8, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x7025b4 | (ram, 0x32e120, 8)((unique, 0x10000055, 8), (unique, 0x1000005d, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000055, 8), (unique, 0x1000005d, 8) | inferred |
| 11 | 0x7025b4 | (unique, 0x10000055, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x7025b4 | (unique, 0x1000005d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000005d, 8) | (register, 0x4008, 8) | inferred |
| 13 | 0x7025bc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 14 | 0x7025bc | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 15 | 0x7025c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7025c0 | if ((unique, 0x31600, 1)) goto (ram, 0x7025c8, 1) |  | (ram, 0x7025c8, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x7025c4 | (ram, 0x32e120, 8)((unique, 0x10000065, 8), (unique, 0x1000006d, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000065, 8), (unique, 0x1000006d, 8) | inferred |
| 18 | 0x7025c4 | (unique, 0x10000065, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8) | inferred |
| 19 | 0x7025c4 | (unique, 0x1000006d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000006d, 8) | (register, 0x4008, 8) | inferred |
| 20 | 0x7025d4 | (ram, 0x31e360, 8)((unique, 0x10000075, 8)) |  | (ram, 0x31e360, 8), (unique, 0x10000075, 8) | inferred |
| 21 | 0x7025d4 | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x7025d4 | (unique, 0x10000075, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x702588\n0x7025b0"]
    BB1["Block 1\n0x7025b4\n0x7025b4"]
    BB2["Block 2\n0x7025b8\n0x7025c0"]
    BB3["Block 3\n0x7025c4\n0x7025c4"]
    BB4["Block 4\n0x7025c8\n0x7025d4"]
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
| 0 | 0x702588 | 0x7025b0 | 0 | 2 |
| 1 | 0x7025b4 | 0x7025b4 | 1 | 1 |
| 2 | 0x7025b8 | 0x7025c0 | 2 | 2 |
| 3 | 0x7025c4 | 0x7025c4 | 1 | 1 |
| 4 | 0x7025c8 | 0x7025d4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x702588\n0x7025b3"]
    BB1["Block 1\n0x7025b4\n0x7025b7"]
    BB2["Block 2\n0x7025b8\n0x7025c3"]
    BB3["Block 3\n0x7025c4\n0x7025c7"]
    BB4["Block 4\n0x7025c8\n0x7025d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x702588 | 0x7025b3 | 11 |
| 1 | 0x7025b4 | 0x7025b7 | 1 |
| 2 | 0x7025b8 | 0x7025c3 | 3 |
| 3 | 0x7025c4 | 0x7025c7 | 1 |
| 4 | 0x7025c8 | 0x7025d7 | 4 |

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
| parameter | this | CTaskComplexStealCar * |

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
    _CTaskComplexStealCar["~CTaskComplexStealCar"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskComplexStealCar -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskComplexStealCar -->|"call"| CleanUpOldReference_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexStealCar -->|"call"| _CTaskComplex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x7025b4` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x7025c4` | No | Yes | CleanUpOldReference |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x7025d4` | No | Yes | ~CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8807c0` | — | — | INDIRECTION | No | Yes |
| `0x8f1920` | — | — | DATA | No | Yes |
| `0x936350` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexStealCar::~CTaskComplexStealCar | CTaskComplexStealCar | WRITE | Yes | Yes |

## Class Context: `CTaskComplexStealCar`

```mermaid
classDiagram
    class CTaskComplexStealCar {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        CTaskTimer m_timer
        CPed * m_pOriginalDriver
        CTaskComplexStealCar()
        CTaskComplexStealCar()
        virtual ~CTaskComplexStealCar()
        virtual ~CTaskComplexStealCar()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936340`
