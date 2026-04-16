# Function: `Clone`

> **Qualified Name:** `CTaskComplexEnterBoatAsDriver::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70ad40` |
| **Signature** | `CTask * Clone(CTaskComplexEnterBoatAsDriver * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexEnterBoatAsDriver` |
| **Class** | `CTaskComplexEnterBoatAsDriver` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x70ad40` .. `0x70ad97` |

## Function Metadata

**Comment:**

TaskCar.h:748
DWARF DIE: f0bb04
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexEnterBoatAsDriver * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70ad40
 * Qualified namespace: CTaskComplexEnterBoatAsDriver
 * Class / struct (namespace): CTaskComplexEnterBoatAsDriver
 * Signature: CTask * Clone(CTaskComplexEnterBoatAsDriver * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexEnterBoatAsDriver * | CTaskComplexEnterBoatAsDriver
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.h:748
   DWARF DIE: f0bb04
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexEnterBoatAsDriver * this) */

CTask * __thiscall CTaskComplexEnterBoatAsDriver::Clone(CTaskComplexEnterBoatAsDriver *this)

{
  CTaskComplex *this_00;
  CVehicle *this_01;
  
  this_00 = CTask::operator_new(0x20);
  this_01 = this->m_pTargetVehicle;
                    /* Begin: inline void
                       CTaskComplexEnterBoatAsDriver(CTaskComplexEnterBoatAsDriver * this, CVehicle
                       * pVehicle) */
  CTaskComplex::CTaskComplex(this_00);
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexEnterBoatAsDriver_009362d8;
  this_00[1].super_CTask._vptr_CTask = (_func_int **)this_01;
  if (this_01 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 1));
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70ad54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 1 | `0x70ad58` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x70ad58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x70ad60` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 4 | `0x70ad74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000044, 8), (unique, 0x10000054, 8)` | Store value to memory address |
| 5 | `0x70ad74` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x9362d8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x70ad74` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x70ad74` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x70ad74` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x70ad74` | **CAST** | `(unique, 0x10000054, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 10 | `0x70ad78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004c, 8), (unique, 0x1000005c, 8)` | Store value to memory address |
| 11 | `0x70ad78` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x70ad78` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x70ad78` | **CAST** | `(unique, 0x1000005c, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 14 | `0x70ad7c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x70ad7c` | **CBRANCH** | `` | `(ram, 0x70ad88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x70ad84` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000064, 8), (unique, 0x1000006c, 8)` | Direct function call |
| 17 | `0x70ad84` | **CAST** | `(unique, 0x10000064, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 18 | `0x70ad84` | **CAST** | `(unique, 0x1000006c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 19 | `0x70ad8c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 20 | `0x70ad94` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000074, 8)` | Return from current function |
| 21 | `0x70ad94` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 122 | 122 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 22 | 124 | 102 |
| this_01 | (register, 0x40a0, 8) | ? | — | 24 | 130 | 106 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexEnterBoatAsDriver * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70ad40 | — |
| block_1 | BlockNode | B1 | 0x70ad80 | — |
| block_2 | BlockNode | B2 | 0x70ad88 | — |
| stmt_0 | StmtNode | call | 0x70ad54 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_2 | StmtNode | load | 0x70ad58 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x70ad58 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | call | 0x70ad60 | 3 |
| expr_7 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | store | 0x70ad74 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000044, 8), (unique, 0x10000054, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x70ad74 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x9362d8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x70ad74 | 6 |
| expr_13 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x70ad74 | 7 |
| expr_15 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x70ad74 | 8 |
| expr_17 | ExprNode | (unique, 0x10000044, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x70ad74 | 9 |
| expr_19 | ExprNode | (unique, 0x10000054, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_20 | StmtNode | store | 0x70ad78 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004c, 8), (unique, 0x1000005c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x70ad78 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x70ad78 | 12 |
| expr_25 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x70ad78 | 13 |
| expr_27 | ExprNode | (unique, 0x1000005c, 8) (register, 0x40a0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x70ad7c | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x70ad7c | 15 |
| expr_31 | ExprNode | None (ram, 0x70ad88, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | call | 0x70ad84 | 16 |
| expr_33 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000064, 8), (unique, 0x1000006c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x70ad84 | 17 |
| expr_35 | ExprNode | (unique, 0x10000064, 8) (register, 0x40a0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x70ad84 | 18 |
| expr_37 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x70ad8c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | return | 0x70ad94 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (unique, 0x10000074, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x70ad94 | 21 |
| expr_43 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70ad54 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 1 | 0x70ad58 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x70ad58 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x70ad60 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x70ad74 | *((unique, 0x10000044, 8)) = (unique, 0x10000054, 8) |  | (const, 0x1b1, 4), (unique, 0x10000044, 8), (unique, 0x10000054, 8) | exact |
| 5 | 0x70ad74 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x9362d8, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x9362d8, 8) | inferred |
| 6 | 0x70ad74 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 7 | 0x70ad74 | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x70ad74 | (unique, 0x10000044, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 9 | 0x70ad74 | (unique, 0x10000054, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x10000054, 8) | (unique, 0x1000001c, 8) | inferred |
| 10 | 0x70ad78 | *((unique, 0x1000004c, 8)) = (unique, 0x1000005c, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004c, 8), (unique, 0x1000005c, 8) | exact |
| 11 | 0x70ad78 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x70ad78 | (unique, 0x1000004c, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 13 | 0x70ad78 | (unique, 0x1000005c, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000005c, 8) | (register, 0x40a0, 8) | inferred |
| 14 | 0x70ad7c | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 15 | 0x70ad7c | if ((unique, 0x31600, 1)) goto (ram, 0x70ad88, 1) |  | (ram, 0x70ad88, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x70ad84 | (ram, 0x325aa0, 8)((unique, 0x10000064, 8), (unique, 0x1000006c, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000064, 8), (unique, 0x1000006c, 8) | inferred |
| 17 | 0x70ad84 | (unique, 0x10000064, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000064, 8) | (register, 0x40a0, 8) | inferred |
| 18 | 0x70ad84 | (unique, 0x1000006c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000006c, 8) | (register, 0x4008, 8) | inferred |
| 19 | 0x70ad8c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 20 | 0x70ad94 | return (unique, 0x10000074, 8) |  | (const, 0x0, 8), (unique, 0x10000074, 8) | inferred |
| 21 | 0x70ad94 | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x70ad40\n0x70ad7c"]
    BB1["Block 1\n0x70ad80\n0x70ad84"]
    BB2["Block 2\n0x70ad88\n0x70ad94"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70ad40 | 0x70ad7c | 0 | 2 |
| 1 | 0x70ad80 | 0x70ad84 | 1 | 1 |
| 2 | 0x70ad88 | 0x70ad94 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x70ad40\n0x70ad7f"]
    BB1["Block 1\n0x70ad80\n0x70ad87"]
    BB2["Block 2\n0x70ad88\n0x70ad97"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70ad40 | 0x70ad7f | 16 |
| 1 | 0x70ad80 | 0x70ad87 | 2 |
| 2 | 0x70ad88 | 0x70ad97 | 4 |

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
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000044, 8) |
| global_write | addr: (unique, 0x1000004c, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000074 |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    Clone -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x70ad54` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x70ad60` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x70ad84` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880cc8` | — | — | INDIRECTION | No | Yes |
| `0x8f2d28` | — | — | DATA | No | Yes |
| `0x9362e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexEnterBoatAsDriver::Clone | CTaskComplexEnterBoatAsDriver | WRITE | Yes | Yes |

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
