# Function: `~CQuadBike`

> **Qualified Name:** `CQuadBike::~CQuadBike`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79daf4` |
| **Signature** | `void ~CQuadBike(CQuadBike * this)` |
| **Return Type** | `void` |
| **Namespace** | `CQuadBike` |
| **Class** | `CQuadBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x79daf4` .. `0x79db33` |

## Function Metadata

**Comment:**

QuadBike.cpp:60
DWARF DIE: 1176281
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CQuadBike(CQuadBike * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x79daf4
 * Qualified namespace: CQuadBike
 * Class / struct (namespace): CQuadBike
 * Signature: void ~CQuadBike(CQuadBike * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CRideAnimData @ 0x32bb50 | CRideAnimData
 * CALLEE: ~CAutomobile @ 0x32e520 | CAutomobile
 * CALLEE: operator_delete @ 0x329c90 | CVehicle
 * TYPE: CQuadBike * | CQuadBike
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* QuadBike.cpp:60
   DWARF DIE: 1176281
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CQuadBike(CQuadBike * this) */

void __thiscall CQuadBike::~CQuadBike(CQuadBike *this)

{
                    /* Begin: inline void ~CQuadBike(CQuadBike * this) */
  (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
  _vptr_CPlaceable = (_func_int **)&PTR__CQuadBike_0093cbb8;
  CRideAnimData::~CRideAnimData(&this->RideAnimData);
  CAutomobile::~CAutomobile(&this->super_CAutomobile);
  CVehicle::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79db0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xbd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x79db14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000053, 8), (unique, 0x1000005b, 8)` | Store value to memory address |
| 2 | `0x79db14` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x93cbb8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x79db14` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x79db14` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x79db14` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x79db14` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x79db14` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0x10000043, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x79db14` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x79db14` | **CAST** | `(unique, 0x1000005b, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 10 | `0x79db18` | **CALL** | `` | `(ram, 0x32bb50, 8), (unique, 0x23700, 8)` | Direct function call |
| 11 | `0x79db20` | **CALL** | `` | `(ram, 0x32e520, 8), (unique, 0x10000063, 8)` | Direct function call |
| 12 | `0x79db20` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x79db30` | **CALL** | `` | `(ram, 0x329c90, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x79db30` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 51 | 95 | 44 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CQuadBike * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x79daf4 | — |
| stmt_0 | StmtNode | assignment | 0x79db0c | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xbd0, 8) | — | — |
| stmt_2 | StmtNode | store | 0x79db14 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000053, 8), (unique, 0x1000005b, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x79db14 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x93cbb8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x79db14 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x79db14 | 4 |
| expr_9 | ExprNode | (unique, 0x10000033, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x79db14 | 5 |
| expr_11 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x79db14 | 6 |
| expr_13 | ExprNode | (unique, 0x10000043, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x79db14 | 7 |
| expr_15 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x10000043, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x79db14 | 8 |
| expr_17 | ExprNode | (unique, 0x10000053, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x79db14 | 9 |
| expr_19 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_20 | StmtNode | call | 0x79db18 | 10 |
| expr_21 | ExprNode | None (ram, 0x32bb50, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | call | 0x79db20 | 11 |
| expr_23 | ExprNode | None (ram, 0x32e520, 8), (unique, 0x10000063, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x79db20 | 12 |
| expr_25 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | call | 0x79db30 | 13 |
| expr_27 | ExprNode | None (ram, 0x329c90, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | return | 0x79db30 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x79db0c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xbd0, 8) | inferred |
| 1 | 0x79db14 | *((unique, 0x10000053, 8)) = (unique, 0x1000005b, 8) |  | (const, 0x1b1, 4), (unique, 0x10000053, 8), (unique, 0x1000005b, 8) | exact |
| 2 | 0x79db14 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x93cbb8, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x93cbb8, 8) | inferred |
| 3 | 0x79db14 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x79db14 | (unique, 0x10000033, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 5 | 0x79db14 | (unique, 0x1000003b, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 6 | 0x79db14 | (unique, 0x10000043, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 7 | 0x79db14 | (unique, 0x1000004b, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (unique, 0x10000043, 8), (const, 0x0, 8) | inferred |
| 8 | 0x79db14 | (unique, 0x10000053, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 9 | 0x79db14 | (unique, 0x1000005b, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0x1000005b, 8) | (unique, 0x1000001b, 8) | inferred |
| 10 | 0x79db18 | (ram, 0x32bb50, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bb50, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x79db20 | (ram, 0x32e520, 8)((unique, 0x10000063, 8)) |  | (ram, 0x32e520, 8), (unique, 0x10000063, 8) | inferred |
| 12 | 0x79db20 | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 13 | 0x79db30 | (ram, 0x329c90, 8)((register, 0x4000, 8)) |  | (ram, 0x329c90, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x79db30 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x79daf4\n0x79db30"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79daf4 | 0x79db30 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x79daf4\n0x79db33"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x79daf4 | 0x79db33 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CQuadBike * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000053, 8) |
| call_arg | callee: (ram, 0x32bb50, 8) |
| call_arg | callee: (ram, 0x32e520, 8) |
| call_arg | callee: (ram, 0x329c90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CQuadBike["~CQuadBike"]
    _CRideAnimData_callee["~CRideAnimData"]
    _CQuadBike -->|"call"| _CRideAnimData_callee
    _CAutomobile_callee["~CAutomobile"]
    _CQuadBike -->|"call"| _CAutomobile_callee
    operator_delete_callee["operator_delete"]
    _CQuadBike -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CRideAnimData` | `CRideAnimData` | `0x32bb50` | `0x79db18` | No | Yes | ~CRideAnimData |
| `~CAutomobile` | `CAutomobile` | `0x32e520` | `0x79db20` | No | Yes | ~CAutomobile |
| `operator_delete` | `CVehicle` | `0x329c90` | `0x79db30` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885490` | — | — | INDIRECTION | No | Yes |
| `0x905a80` | — | — | DATA | No | Yes |
| `0x93cbc0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CQuadBike::~CQuadBike | CQuadBike | WRITE | Yes | Yes |

## Class Context: `CQuadBike`

```mermaid
classDiagram
    class CQuadBike {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CQuadBike()
        CQuadBike()
        virtual ~CQuadBike()
        virtual ~CQuadBike()
        virtual SetupSuspensionLines()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93cba8`
