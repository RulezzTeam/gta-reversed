# Function: `~CBike`

> **Qualified Name:** `CBike::~CBike`

| Property | Value |
| -------- | ----- |
| **Address** | `0x781784` |
| **Signature** | `void ~CBike(CBike * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBike` |
| **Class** | `CBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x781784` .. `0x7817d3` |

## Function Metadata

**Comment:**

Bike.cpp:297
DWARF DIE: 10eea6c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CBike(CBike * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x781784
 * Qualified namespace: CBike
 * Class / struct (namespace): CBike
 * Signature: void ~CBike(CBike * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Terminate @ 0x31cee0 | CAEVehicleAudioEntity
 * CALLEE: ~CRideAnimData @ 0x32bb50 | CRideAnimData
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * CALLEE: ~CVehicle @ 0x3256c0 | CVehicle
 * CALLEE: operator_delete @ 0x329c90 | CVehicle
 * TYPE: CBike * | CBike
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Bike.cpp:297
   DWARF DIE: 10eea6c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CBike(CBike * this) */

void __thiscall CBike::~CBike(CBike *this)

{
                    /* Begin: inline void ~CBike(CBike * this) */
  (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable =
       (_func_int **)&PTR__CBike_0093be40;
  CAEVehicleAudioEntity::Terminate(&(this->super_CVehicle).m_VehicleAudioEntity);
  CRideAnimData::~CRideAnimData(&this->RideAnimData);
  CMatrix::~CMatrix(&this->m_LeanMatrix);
  CVehicle::~CVehicle(&this->super_CVehicle);
  CVehicle::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78179c` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x78179c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000035, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7817a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007d, 8), (unique, 0x10000085, 8)` | Store value to memory address |
| 3 | `0x7817a4` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0x93be40, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7817a4` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7817a4` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(unique, 0x10000045, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7817a4` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(unique, 0x10000065, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7817a4` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(unique, 0x1000006d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7817a4` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(unique, 0x10000075, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7817a4` | **CAST** | `(unique, 0x10000085, 8)` | `(unique, 0x1000002d, 8)` | Type cast without changing bit representation |
| 10 | `0x7817a8` | **CALL** | `` | `(ram, 0x31cee0, 8), (unique, 0x23700, 8)` | Direct function call |
| 11 | `0x7817ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x830, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7817b0` | **CALL** | `` | `(ram, 0x32bb50, 8), (unique, 0x23700, 8)` | Direct function call |
| 13 | `0x7817b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x7b0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7817b8` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 15 | `0x7817c0` | **CALL** | `` | `(ram, 0x3256c0, 8), (unique, 0x1000008d, 8)` | Direct function call |
| 16 | `0x7817c0` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x7817d0` | **CALL** | `` | `(ram, 0x329c90, 8), (register, 0x4000, 8)` | Direct function call |
| 18 | `0x7817d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 69 | 138 | 69 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBike * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 6

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x781784 | — |
| stmt_0 | StmtNode | assignment | 0x78179c | 0 |
| expr_1 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x78179c | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000035, 8), (const, 0x198, 8) | — | — |
| stmt_4 | StmtNode | store | 0x7817a4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007d, 8), (unique, 0x10000085, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7817a4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0x93be40, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7817a4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7817a4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000065, 8) (unique, 0x10000045, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7817a4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x10000065, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7817a4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000075, 8) (unique, 0x1000006d, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7817a4 | 8 |
| expr_17 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x10000075, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7817a4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000085, 8) (unique, 0x1000002d, 8) | — | — |
| stmt_20 | StmtNode | call | 0x7817a8 | 10 |
| expr_21 | ExprNode | None (ram, 0x31cee0, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7817ac | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x830, 8) | — | — |
| stmt_24 | StmtNode | call | 0x7817b0 | 12 |
| expr_25 | ExprNode | None (ram, 0x32bb50, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7817b4 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x7b0, 8) | — | — |
| stmt_28 | StmtNode | call | 0x7817b8 | 14 |
| expr_29 | ExprNode | None (ram, 0x320820, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | call | 0x7817c0 | 15 |
| expr_31 | ExprNode | None (ram, 0x3256c0, 8), (unique, 0x1000008d, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7817c0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | call | 0x7817d0 | 17 |
| expr_35 | ExprNode | None (ram, 0x329c90, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | return | 0x7817d0 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x78179c | (unique, 0x10000035, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x78179c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (unique, 0x10000035, 8), (const, 0x198, 8) | inferred |
| 2 | 0x7817a4 | *((unique, 0x1000007d, 8)) = (unique, 0x10000085, 8) |  | (const, 0x1b1, 4), (unique, 0x1000007d, 8), (unique, 0x10000085, 8) | exact |
| 3 | 0x7817a4 | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0x93be40, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0x93be40, 8) | inferred |
| 4 | 0x7817a4 | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7817a4 | (unique, 0x10000065, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (unique, 0x10000045, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7817a4 | (unique, 0x1000006d, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (unique, 0x10000065, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7817a4 | (unique, 0x10000075, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (unique, 0x1000006d, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7817a4 | (unique, 0x1000007d, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (unique, 0x10000075, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7817a4 | (unique, 0x10000085, 8) = cast((unique, 0x1000002d, 8)) | (unique, 0x10000085, 8) | (unique, 0x1000002d, 8) | inferred |
| 10 | 0x7817a8 | (ram, 0x31cee0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31cee0, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x7817ac | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x830, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x830, 8) | inferred |
| 12 | 0x7817b0 | (ram, 0x32bb50, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bb50, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x7817b4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x7b0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x7b0, 8) | inferred |
| 14 | 0x7817b8 | (ram, 0x320820, 8)((unique, 0x23700, 8)) |  | (ram, 0x320820, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x7817c0 | (ram, 0x3256c0, 8)((unique, 0x1000008d, 8)) |  | (ram, 0x3256c0, 8), (unique, 0x1000008d, 8) | inferred |
| 16 | 0x7817c0 | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 17 | 0x7817d0 | (ram, 0x329c90, 8)((register, 0x4000, 8)) |  | (ram, 0x329c90, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x7817d0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x781784\n0x7817d0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x781784 | 0x7817d0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x781784\n0x7817d3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x781784 | 0x7817d3 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBike * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000007d, 8) |
| call_arg | callee: (ram, 0x31cee0, 8) |
| call_arg | callee: (ram, 0x32bb50, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x3256c0, 8) |
| call_arg | callee: (ram, 0x329c90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CBike["~CBike"]
    Terminate_callee["Terminate"]
    _CBike -->|"call"| Terminate_callee
    _CRideAnimData_callee["~CRideAnimData"]
    _CBike -->|"call"| _CRideAnimData_callee
    _CMatrix_callee["~CMatrix"]
    _CBike -->|"call"| _CMatrix_callee
    _CVehicle_callee["~CVehicle"]
    _CBike -->|"call"| _CVehicle_callee
    operator_delete_callee["operator_delete"]
    _CBike -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Terminate` | `CAEVehicleAudioEntity` | `0x31cee0` | `0x7817a8` | No | Yes | Terminate |
| `~CRideAnimData` | `CRideAnimData` | `0x32bb50` | `0x7817b0` | No | Yes | ~CRideAnimData |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x7817b8` | No | Yes | ~CMatrix |
| `~CVehicle` | `CVehicle` | `0x3256c0` | `0x7817c0` | No | Yes | ~CVehicle |
| `operator_delete` | `CVehicle` | `0x329c90` | `0x7817d0` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884c38` | — | — | INDIRECTION | No | Yes |
| `0x9037f0` | — | — | DATA | No | Yes |
| `0x93be48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CBike::~CBike | CBike | WRITE | Yes | Yes |

## Class Context: `CBike`

```mermaid
classDiagram
    class CBike {
        CVehicle super_CVehicle
        RwFrame *[10] m_aBikeNodes
        bool m_bLeanMatrix
        undefined ?
        undefined ?
        ProcessRiderAnims()
        CBike()
        DoSoftGroundResistance()
        GetCorrectedWorldDoorPosition()
        FixHandsToBars()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93be30`
