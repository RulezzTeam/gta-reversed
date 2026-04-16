# Function: `~CBmx`

> **Qualified Name:** `CBmx::~CBmx`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78a96c` |
| **Signature** | `void ~CBmx(CBmx * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBmx` |
| **Class** | `CBmx` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x78a96c` .. `0x78a9ab` |

## Function Metadata

**Comment:**

Bmx.cpp:115
DWARF DIE: 1100b0a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CBmx(CBmx * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x78a96c
 * Qualified namespace: CBmx
 * Class / struct (namespace): CBmx
 * Signature: void ~CBmx(CBmx * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Terminate @ 0x31cee0 | CAEVehicleAudioEntity
 * CALLEE: ~CBike @ 0x32be10 | CBike
 * CALLEE: operator_delete @ 0x329c90 | CVehicle
 * TYPE: CBmx * | CBmx
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Bmx.cpp:115
   DWARF DIE: 1100b0a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CBmx(CBmx * this) */

void __thiscall CBmx::~CBmx(CBmx *this)

{
                    /* Begin: inline void ~CBmx(CBmx * this) */
  (this->super_CBike).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable
       = (_func_int **)&PTR__CBmx_0093c070;
  CAEVehicleAudioEntity::Terminate(&(this->super_CBike).super_CVehicle.m_VehicleAudioEntity);
  CBike::~CBike(&this->super_CBike);
  CVehicle::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78a984` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x78a984` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x78a984` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000003b, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x78a98c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000073, 8), (unique, 0x1000007b, 8)` | Store value to memory address |
| 4 | `0x78a98c` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x93c070, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x78a98c` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x78a98c` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x78a98c` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x78a98c` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0x1000005b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x78a98c` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(unique, 0x10000063, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x78a98c` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x1000006b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x78a98c` | **CAST** | `(unique, 0x1000007b, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 12 | `0x78a990` | **CALL** | `` | `(ram, 0x31cee0, 8), (unique, 0x23700, 8)` | Direct function call |
| 13 | `0x78a998` | **CALL** | `` | `(ram, 0x32be10, 8), (unique, 0x10000083, 8)` | Direct function call |
| 14 | `0x78a998` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x78a9a8` | **CALL** | `` | `(ram, 0x329c90, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x78a9a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 51 | 99 | 48 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBmx * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x78a96c | — |
| stmt_0 | StmtNode | assignment | 0x78a984 | 0 |
| expr_1 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x78a984 | 1 |
| expr_3 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x78a984 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000003b, 8), (const, 0x198, 8) | — | — |
| stmt_6 | StmtNode | store | 0x78a98c | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000073, 8), (unique, 0x1000007b, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x78a98c | 4 |
| expr_9 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x93c070, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x78a98c | 5 |
| expr_11 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x78a98c | 6 |
| expr_13 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x78a98c | 7 |
| expr_15 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x78a98c | 8 |
| expr_17 | ExprNode | (unique, 0x10000063, 8) (unique, 0x1000005b, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x78a98c | 9 |
| expr_19 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x10000063, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x78a98c | 10 |
| expr_21 | ExprNode | (unique, 0x10000073, 8) (unique, 0x1000006b, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x78a98c | 11 |
| expr_23 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_24 | StmtNode | call | 0x78a990 | 12 |
| expr_25 | ExprNode | None (ram, 0x31cee0, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | call | 0x78a998 | 13 |
| expr_27 | ExprNode | None (ram, 0x32be10, 8), (unique, 0x10000083, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x78a998 | 14 |
| expr_29 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | call | 0x78a9a8 | 15 |
| expr_31 | ExprNode | None (ram, 0x329c90, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | return | 0x78a9a8 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x78a984 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x78a984 | (unique, 0x1000003b, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 2 | 0x78a984 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (unique, 0x1000003b, 8), (const, 0x198, 8) | inferred |
| 3 | 0x78a98c | *((unique, 0x10000073, 8)) = (unique, 0x1000007b, 8) |  | (const, 0x1b1, 4), (unique, 0x10000073, 8), (unique, 0x1000007b, 8) | exact |
| 4 | 0x78a98c | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x93c070, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x93c070, 8) | inferred |
| 5 | 0x78a98c | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x78a98c | (unique, 0x1000004b, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 7 | 0x78a98c | (unique, 0x1000005b, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 8 | 0x78a98c | (unique, 0x10000063, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (unique, 0x1000005b, 8), (const, 0x0, 8) | inferred |
| 9 | 0x78a98c | (unique, 0x1000006b, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (unique, 0x10000063, 8), (const, 0x0, 8) | inferred |
| 10 | 0x78a98c | (unique, 0x10000073, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (unique, 0x1000006b, 8), (const, 0x0, 8) | inferred |
| 11 | 0x78a98c | (unique, 0x1000007b, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0x1000007b, 8) | (unique, 0x1000001b, 8) | inferred |
| 12 | 0x78a990 | (ram, 0x31cee0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31cee0, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x78a998 | (ram, 0x32be10, 8)((unique, 0x10000083, 8)) |  | (ram, 0x32be10, 8), (unique, 0x10000083, 8) | inferred |
| 14 | 0x78a998 | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 15 | 0x78a9a8 | (ram, 0x329c90, 8)((register, 0x4000, 8)) |  | (ram, 0x329c90, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x78a9a8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x78a96c\n0x78a9a8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78a96c | 0x78a9a8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x78a96c\n0x78a9ab"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x78a96c | 0x78a9ab | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBmx * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000073, 8) |
| call_arg | callee: (ram, 0x31cee0, 8) |
| call_arg | callee: (ram, 0x32be10, 8) |
| call_arg | callee: (ram, 0x329c90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CBmx["~CBmx"]
    Terminate_callee["Terminate"]
    _CBmx -->|"call"| Terminate_callee
    _CBike_callee["~CBike"]
    _CBmx -->|"call"| _CBike_callee
    operator_delete_callee["operator_delete"]
    _CBmx -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Terminate` | `CAEVehicleAudioEntity` | `0x31cee0` | `0x78a990` | No | Yes | Terminate |
| `~CBike` | `CBike` | `0x32be10` | `0x78a998` | No | Yes | ~CBike |
| `operator_delete` | `CVehicle` | `0x329c90` | `0x78a9a8` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884e30` | — | — | INDIRECTION | No | Yes |
| `0x904088` | — | — | DATA | No | Yes |
| `0x93c078` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CBmx::~CBmx | CBmx | WRITE | Yes | Yes |

## Class Context: `CBmx`

```mermaid
classDiagram
    class CBmx {
        CBike super_CBike
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CBmx()
        CBmx()
        virtual ~CBmx()
        virtual ~CBmx()
        virtual ProcessControl()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c060`
