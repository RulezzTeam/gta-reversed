# Function: `~CTaskComplexEnterBoatAsDriver`

> **Qualified Name:** `CTaskComplexEnterBoatAsDriver::~CTaskComplexEnterBoatAsDriver`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7023a8` |
| **Signature** | `void ~CTaskComplexEnterBoatAsDriver(CTaskComplexEnterBoatAsDriver * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexEnterBoatAsDriver` |
| **Class** | `CTaskComplexEnterBoatAsDriver` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x7023a8` .. `0x7023ef` |

## Function Metadata

**Comment:**

TaskCar.cpp:4480
DWARF DIE: f02dcf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexEnterBoatAsDriver(CTaskComplexEnterBoatAsDriver * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7023a8
 * Qualified namespace: CTaskComplexEnterBoatAsDriver
 * Class / struct (namespace): CTaskComplexEnterBoatAsDriver
 * Signature: void ~CTaskComplexEnterBoatAsDriver(CTaskComplexEnterBoatAsDriver * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskComplexEnterBoatAsDriver * | CTaskComplexEnterBoatAsDriver
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:4480
   DWARF DIE: f02dcf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexEnterBoatAsDriver(CTaskComplexEnterBoatAsDriver *
   this) */

void __thiscall
CTaskComplexEnterBoatAsDriver::~CTaskComplexEnterBoatAsDriver(CTaskComplexEnterBoatAsDriver *this)

{
  CVehicle *this_00;
  
                    /* Begin: inline void
                       ~CTaskComplexEnterBoatAsDriver(CTaskComplexEnterBoatAsDriver * this) */
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexEnterBoatAsDriver_009362d8;
  this_00 = this->m_pTargetVehicle;
  if (this_00 != (CVehicle *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)&this->m_pTargetVehicle);
  }
  CTaskComplex::~CTaskComplex(&this->super_CTaskComplex);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7023c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003c, 8), (unique, 0x10000044, 8)` | Store value to memory address |
| 1 | `0x7023c8` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x9362d8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7023c8` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7023c8` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(unique, 0x10000024, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7023c8` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7023c8` | **CAST** | `(unique, 0x10000044, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 6 | `0x7023cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 7 | `0x7023cc` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7023d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x7023d0` | **CBRANCH** | `` | `(ram, 0x7023d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7023d4` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000004c, 8), (unique, 0x10000054, 8)` | Direct function call |
| 11 | `0x7023d4` | **CAST** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x7023d4` | **CAST** | `(unique, 0x10000054, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 13 | `0x7023dc` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x1000005c, 8)` | Direct function call |
| 14 | `0x7023dc` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x7023ec` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x7023ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 49 | 107 | 58 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 105 | 74 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexEnterBoatAsDriver * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7023a8 | — |
| block_1 | BlockNode | B1 | 0x7023d4 | — |
| block_2 | BlockNode | B2 | 0x7023d8 | — |
| stmt_0 | StmtNode | store | 0x7023c8 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003c, 8), (unique, 0x10000044, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7023c8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x9362d8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7023c8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7023c8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000034, 8) (unique, 0x10000024, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7023c8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7023c8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000044, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_12 | StmtNode | load | 0x7023cc | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7023cc | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7023d0 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x7023d0 | 9 |
| expr_19 | ExprNode | None (ram, 0x7023d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x7023d4 | 10 |
| expr_21 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x1000004c, 8), (unique, 0x10000054, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7023d4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7023d4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000054, 8) (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | call | 0x7023dc | 13 |
| expr_27 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x1000005c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7023dc | 14 |
| expr_29 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | call | 0x7023ec | 15 |
| expr_31 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | return | 0x7023ec | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7023c8 | *((unique, 0x1000003c, 8)) = (unique, 0x10000044, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003c, 8), (unique, 0x10000044, 8) | exact |
| 1 | 0x7023c8 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x9362d8, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x9362d8, 8) | inferred |
| 2 | 0x7023c8 | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7023c8 | (unique, 0x10000034, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (unique, 0x10000024, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7023c8 | (unique, 0x1000003c, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7023c8 | (unique, 0x10000044, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x10000044, 8) | (unique, 0x1000001c, 8) | inferred |
| 6 | 0x7023cc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 7 | 0x7023cc | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x7023d0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7023d0 | if ((unique, 0x31600, 1)) goto (ram, 0x7023d8, 1) |  | (ram, 0x7023d8, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x7023d4 | (ram, 0x32e120, 8)((unique, 0x1000004c, 8), (unique, 0x10000054, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000004c, 8), (unique, 0x10000054, 8) | inferred |
| 11 | 0x7023d4 | (unique, 0x1000004c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x7023d4 | (unique, 0x10000054, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000054, 8) | (register, 0x4008, 8) | inferred |
| 13 | 0x7023dc | (ram, 0x31e360, 8)((unique, 0x1000005c, 8)) |  | (ram, 0x31e360, 8), (unique, 0x1000005c, 8) | inferred |
| 14 | 0x7023dc | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 15 | 0x7023ec | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x7023ec | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7023a8\n0x7023d0"]
    BB1["Block 1\n0x7023d4\n0x7023d4"]
    BB2["Block 2\n0x7023d8\n0x7023ec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7023a8 | 0x7023d0 | 0 | 2 |
| 1 | 0x7023d4 | 0x7023d4 | 1 | 1 |
| 2 | 0x7023d8 | 0x7023ec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7023a8\n0x7023d3"]
    BB1["Block 1\n0x7023d4\n0x7023d7"]
    BB2["Block 2\n0x7023d8\n0x7023ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7023a8 | 0x7023d3 | 11 |
| 1 | 0x7023d4 | 0x7023d7 | 1 |
| 2 | 0x7023d8 | 0x7023ef | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexEnterBoatAsDriver * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000003c, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexEnterBoatAsDriver["~CTaskComplexEnterBoatAsDriver"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskComplexEnterBoatAsDriver -->|"call"| CleanUpOldReference_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexEnterBoatAsDriver -->|"call"| _CTaskComplex_callee
    operator_delete_callee["operator_delete"]
    _CTaskComplexEnterBoatAsDriver -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x7023d4` | No | Yes | CleanUpOldReference |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x7023dc` | No | Yes | ~CTaskComplex |
| `operator_delete` | `CTask` | `0x326c30` | `0x7023ec` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880790` | — | — | INDIRECTION | No | Yes |
| `0x8f1870` | — | — | DATA | No | Yes |
| `0x9362e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexEnterBoatAsDriver::~CTaskComplexEnterBoatAsDriver | CTaskComplexEnterBoatAsDriver | WRITE | Yes | Yes |

## Class Context: `CTaskComplexEnterBoatAsDriver`

```mermaid
classDiagram
    class CTaskComplexEnterBoatAsDriver {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        CTaskComplexEnterBoatAsDriver()
        CTaskComplexEnterBoatAsDriver()
        virtual ~CTaskComplexEnterBoatAsDriver()
        virtual ~CTaskComplexEnterBoatAsDriver()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9362c8`
