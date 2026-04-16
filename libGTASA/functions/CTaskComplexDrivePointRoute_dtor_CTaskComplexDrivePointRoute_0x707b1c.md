# Function: `~CTaskComplexDrivePointRoute`

> **Qualified Name:** `CTaskComplexDrivePointRoute::~CTaskComplexDrivePointRoute`

| Property | Value |
| -------- | ----- |
| **Address** | `0x707b1c` |
| **Signature** | `void ~CTaskComplexDrivePointRoute(CTaskComplexDrivePointRoute * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexDrivePointRoute` |
| **Class** | `CTaskComplexDrivePointRoute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x707b1c` .. `0x707b57` |

## Function Metadata

**Comment:**

TaskCar.cpp:8305
DWARF DIE: f0919f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexDrivePointRoute(CTaskComplexDrivePointRoute * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x707b1c
 * Qualified namespace: CTaskComplexDrivePointRoute
 * Class / struct (namespace): CTaskComplexDrivePointRoute
 * Signature: void ~CTaskComplexDrivePointRoute(CTaskComplexDrivePointRoute * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_delete @ 0x321b30 | CPointRoute
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * TYPE: CPointRoute * | CPointRoute
 * TYPE: CTaskComplexDrivePointRoute * | CTaskComplexDrivePointRoute
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:8305
   DWARF DIE: f0919f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexDrivePointRoute(CTaskComplexDrivePointRoute * this)
    */

void __thiscall
CTaskComplexDrivePointRoute::~CTaskComplexDrivePointRoute(CTaskComplexDrivePointRoute *this)

{
  CPointRoute *pVoid;
  
  pVoid = this->m_pRoute;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexDrivePointRoute_009368c8;
  if (pVoid != (CPointRoute *)0x0) {
    CPointRoute::operator_delete(pVoid);
  }
  CTaskComplex::~CTaskComplex(&this->super_CTaskComplex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x707b30` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x707b30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x707b3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x1000003b, 8)` | Store value to memory address |
| 3 | `0x707b3c` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x9368c8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x707b3c` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x707b3c` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x707b3c` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x707b3c` | **CAST** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 8 | `0x707b40` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x707b40` | **CBRANCH** | `` | `(ram, 0x707b48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x707b44` | **CALL** | `` | `(ram, 0x321b30, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x707b54` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x10000043, 8)` | Direct function call |
| 12 | `0x707b54` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 13 | `0x707b54` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVoid | (register, 0x4000, 8) | ? | — | 19 | 34 | 15 |
| this | (register, 0x4000, 8) | ? | — | 81 | 86 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexDrivePointRoute * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x707b1c | — |
| block_1 | BlockNode | B1 | 0x707b44 | — |
| block_2 | BlockNode | B2 | 0x707b48 | — |
| stmt_0 | StmtNode | load | 0x707b30 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x707b30 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | store | 0x707b3c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x1000003b, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x707b3c | 3 |
| expr_7 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x9368c8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x707b3c | 4 |
| expr_9 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x707b3c | 5 |
| expr_11 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x707b3c | 6 |
| expr_13 | ExprNode | (unique, 0x10000033, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x707b3c | 7 |
| expr_15 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000013, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x707b40 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x707b40 | 9 |
| expr_19 | ExprNode | None (ram, 0x707b48, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x707b44 | 10 |
| expr_21 | ExprNode | None (ram, 0x321b30, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | call | 0x707b54 | 11 |
| expr_23 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x10000043, 8) | — | — |
| stmt_24 | StmtNode | return | 0x707b54 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x707b54 | 13 |
| expr_27 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x707b30 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x707b30 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x707b3c | *((unique, 0x10000033, 8)) = (unique, 0x1000003b, 8) |  | (const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x1000003b, 8) | exact |
| 3 | 0x707b3c | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x9368c8, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x9368c8, 8) | inferred |
| 4 | 0x707b3c | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x707b3c | (unique, 0x1000002b, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 6 | 0x707b3c | (unique, 0x10000033, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 7 | 0x707b3c | (unique, 0x1000003b, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x1000003b, 8) | (unique, 0x10000013, 8) | inferred |
| 8 | 0x707b40 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x707b40 | if ((unique, 0x31600, 1)) goto (ram, 0x707b48, 1) |  | (ram, 0x707b48, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x707b44 | (ram, 0x321b30, 8)((register, 0x4000, 8)) |  | (ram, 0x321b30, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x707b54 | (ram, 0x31e360, 8)((unique, 0x10000043, 8)) |  | (ram, 0x31e360, 8), (unique, 0x10000043, 8) | inferred |
| 12 | 0x707b54 | return  |  | (const, 0x0, 8) | inferred |
| 13 | 0x707b54 | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x707b1c\n0x707b40"]
    BB1["Block 1\n0x707b44\n0x707b44"]
    BB2["Block 2\n0x707b48\n0x707b54"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x707b1c | 0x707b40 | 0 | 2 |
| 1 | 0x707b44 | 0x707b44 | 1 | 1 |
| 2 | 0x707b48 | 0x707b54 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x707b1c\n0x707b43"]
    BB1["Block 1\n0x707b44\n0x707b47"]
    BB2["Block 2\n0x707b48\n0x707b57"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x707b1c | 0x707b43 | 10 |
| 1 | 0x707b44 | 0x707b47 | 1 |
| 2 | 0x707b48 | 0x707b57 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexDrivePointRoute * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000033, 8) |
| call_arg | callee: (ram, 0x321b30, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexDrivePointRoute["~CTaskComplexDrivePointRoute"]
    operator_delete_callee["operator_delete"]
    _CTaskComplexDrivePointRoute -->|"call"| operator_delete_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexDrivePointRoute -->|"call"| _CTaskComplex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_delete` | `CPointRoute` | `0x321b30` | `0x707b44` | No | Yes | operator_delete |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x707b54` | No | Yes | ~CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880aa8` | — | — | INDIRECTION | No | Yes |
| `0x8f24e0` | — | — | DATA | No | Yes |
| `0x9368c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexDrivePointRoute::~CTaskComplexDrivePointRoute | CTaskComplexDrivePointRoute | WRITE | Yes | Yes |

## Class Context: `CTaskComplexDrivePointRoute`

```mermaid
classDiagram
    class CTaskComplexDrivePointRoute {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pVehicle
        CPointRoute * m_pRoute
        float m_fCruiseSpeed
        int m_iMode
        CreateTask()
        CTaskComplexDrivePointRoute()
        CreateTask()
        CTaskComplexDrivePointRoute()
        virtual ~CTaskComplexDrivePointRoute()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9368b8`
