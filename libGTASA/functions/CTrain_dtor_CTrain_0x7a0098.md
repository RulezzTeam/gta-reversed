# Function: `~CTrain`

> **Qualified Name:** `CTrain::~CTrain`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a0098` |
| **Signature** | `void ~CTrain(CTrain * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTrain` |
| **Class** | `CTrain` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x7a0098` .. `0x7a00d7` |

## Function Metadata

**Comment:**

train.cpp:222
DWARF DIE: 119207b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTrain(CTrain * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a0098
 * Qualified namespace: CTrain
 * Class / struct (namespace): CTrain
 * Signature: void ~CTrain(CTrain * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Terminate @ 0x31cee0 | CAEVehicleAudioEntity
 * CALLEE: ~CVehicle @ 0x3256c0 | CVehicle
 * CALLEE: operator_delete @ 0x329c90 | CVehicle
 * TYPE: CTrain * | CTrain
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* train.cpp:222
   DWARF DIE: 119207b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTrain(CTrain * this) */

void __thiscall CTrain::~CTrain(CTrain *this)

{
                    /* Begin: inline void ~CTrain(CTrain * this) */
  (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable =
       (_func_int **)&PTR__CTrain_0093d058;
  CAEVehicleAudioEntity::Terminate(&(this->super_CVehicle).m_VehicleAudioEntity);
  CVehicle::~CVehicle(&this->super_CVehicle);
  CVehicle::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a00b0` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7a00b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000023, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7a00b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005b, 8), (unique, 0x10000063, 8)` | Store value to memory address |
| 3 | `0x7a00b8` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x93d058, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7a00b8` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7a00b8` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7a00b8` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0x10000043, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7a00b8` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7a00b8` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0x10000053, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7a00b8` | **CAST** | `(unique, 0x10000063, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 10 | `0x7a00bc` | **CALL** | `` | `(ram, 0x31cee0, 8), (unique, 0x23700, 8)` | Direct function call |
| 11 | `0x7a00c4` | **CALL** | `` | `(ram, 0x3256c0, 8), (unique, 0x1000006b, 8)` | Direct function call |
| 12 | `0x7a00c4` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x7a00d4` | **CALL** | `` | `(ram, 0x329c90, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x7a00d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 51 | 96 | 45 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTrain * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a0098 | — |
| stmt_0 | StmtNode | assignment | 0x7a00b0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a00b0 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000023, 8), (const, 0x198, 8) | — | — |
| stmt_4 | StmtNode | store | 0x7a00b8 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005b, 8), (unique, 0x10000063, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a00b8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x93d058, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a00b8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a00b8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000043, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a00b8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x10000043, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a00b8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000053, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a00b8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x10000053, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a00b8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000063, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_20 | StmtNode | call | 0x7a00bc | 10 |
| expr_21 | ExprNode | None (ram, 0x31cee0, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | call | 0x7a00c4 | 11 |
| expr_23 | ExprNode | None (ram, 0x3256c0, 8), (unique, 0x1000006b, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a00c4 | 12 |
| expr_25 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | call | 0x7a00d4 | 13 |
| expr_27 | ExprNode | None (ram, 0x329c90, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | return | 0x7a00d4 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a00b0 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x7a00b0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (unique, 0x10000023, 8), (const, 0x198, 8) | inferred |
| 2 | 0x7a00b8 | *((unique, 0x1000005b, 8)) = (unique, 0x10000063, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005b, 8), (unique, 0x10000063, 8) | exact |
| 3 | 0x7a00b8 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x93d058, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x93d058, 8) | inferred |
| 4 | 0x7a00b8 | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7a00b8 | (unique, 0x10000043, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7a00b8 | (unique, 0x1000004b, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (unique, 0x10000043, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7a00b8 | (unique, 0x10000053, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7a00b8 | (unique, 0x1000005b, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (unique, 0x10000053, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7a00b8 | (unique, 0x10000063, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0x10000063, 8) | (unique, 0x1000001b, 8) | inferred |
| 10 | 0x7a00bc | (ram, 0x31cee0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31cee0, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x7a00c4 | (ram, 0x3256c0, 8)((unique, 0x1000006b, 8)) |  | (ram, 0x3256c0, 8), (unique, 0x1000006b, 8) | inferred |
| 12 | 0x7a00c4 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 13 | 0x7a00d4 | (ram, 0x329c90, 8)((register, 0x4000, 8)) |  | (ram, 0x329c90, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x7a00d4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7a0098\n0x7a00d4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a0098 | 0x7a00d4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7a0098\n0x7a00d7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a0098 | 0x7a00d7 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTrain * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000005b, 8) |
| call_arg | callee: (ram, 0x31cee0, 8) |
| call_arg | callee: (ram, 0x3256c0, 8) |
| call_arg | callee: (ram, 0x329c90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTrain["~CTrain"]
    Terminate_callee["Terminate"]
    _CTrain -->|"call"| Terminate_callee
    _CVehicle_callee["~CVehicle"]
    _CTrain -->|"call"| _CVehicle_callee
    operator_delete_callee["operator_delete"]
    _CTrain -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Terminate` | `CAEVehicleAudioEntity` | `0x31cee0` | `0x7a00bc` | No | Yes | Terminate |
| `~CVehicle` | `CVehicle` | `0x3256c0` | `0x7a00c4` | No | Yes | ~CVehicle |
| `operator_delete` | `CVehicle` | `0x329c90` | `0x7a00d4` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885580` | — | — | INDIRECTION | No | Yes |
| `0x905e60` | — | — | DATA | No | Yes |
| `0x93d060` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTrain::~CTrain | CTrain | WRITE | Yes | Yes |

## Class Context: `CTrain`

```mermaid
classDiagram
    class CTrain {
        CVehicle super_CVehicle
        UInt16 CurrentNode
        undefined ?
        undefined ?
        float LinearSpeed
        CTrain()
        RemoveMissionTrains()
        InitTrains()
        Shutdown()
        SkipToNextAllowedStation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d048`
