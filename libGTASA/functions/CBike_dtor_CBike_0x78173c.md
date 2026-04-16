# Function: `~CBike`

> **Qualified Name:** `CBike::~CBike`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78173c` |
| **Signature** | `void ~CBike(CBike * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBike` |
| **Class** | `CBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x78173c` .. `0x781783` |

## Function Metadata

**Comment:**

Bike.cpp:297
DWARF DIE: 10eea2e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CBike(CBike * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x78173c
 * Qualified namespace: CBike
 * Class / struct (namespace): CBike
 * Signature: void ~CBike(CBike * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Terminate @ 0x31cee0 | CAEVehicleAudioEntity
 * CALLEE: ~CRideAnimData @ 0x32bb50 | CRideAnimData
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * CALLEE: ~CVehicle @ 0x3256c0 | CVehicle
 * TYPE: CBike * | CBike
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Bike.cpp:297
   DWARF DIE: 10eea2e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CBike(CBike * this) */

void __thiscall CBike::~CBike(CBike *this)

{
  (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable =
       (_func_int **)&PTR__CBike_0093be40;
  CAEVehicleAudioEntity::Terminate(&(this->super_CVehicle).m_VehicleAudioEntity);
  CRideAnimData::~CRideAnimData(&this->RideAnimData);
  CMatrix::~CMatrix(&this->m_LeanMatrix);
  CVehicle::~CVehicle(&this->super_CVehicle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x781754` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x781754` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000002c, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x78175c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000074, 8), (unique, 0x1000007c, 8)` | Store value to memory address |
| 3 | `0x78175c` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0x93be40, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x78175c` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x78175c` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x78175c` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x78175c` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x78175c` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x78175c` | **CAST** | `(unique, 0x1000007c, 8)` | `(unique, 0x10000024, 8)` | Type cast without changing bit representation |
| 10 | `0x781760` | **CALL** | `` | `(ram, 0x31cee0, 8), (unique, 0x23700, 8)` | Direct function call |
| 11 | `0x781764` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x830, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x781768` | **CALL** | `` | `(ram, 0x32bb50, 8), (unique, 0x23700, 8)` | Direct function call |
| 13 | `0x78176c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x7b0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x781770` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 15 | `0x781780` | **CALL** | `` | `(ram, 0x3256c0, 8), (unique, 0x10000084, 8)` | Direct function call |
| 16 | `0x781780` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x781780` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this | (register, 0x4000, 8) | ? | — | 113 | 124 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBike * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 5

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x78173c | — |
| stmt_0 | StmtNode | assignment | 0x781754 | 0 |
| expr_1 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x781754 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000002c, 8), (const, 0x198, 8) | — | — |
| stmt_4 | StmtNode | store | 0x78175c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000074, 8), (unique, 0x1000007c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x78175c | 3 |
| expr_7 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0x93be40, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x78175c | 4 |
| expr_9 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x78175c | 5 |
| expr_11 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x78175c | 6 |
| expr_13 | ExprNode | (unique, 0x10000064, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x78175c | 7 |
| expr_15 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x78175c | 8 |
| expr_17 | ExprNode | (unique, 0x10000074, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x78175c | 9 |
| expr_19 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x10000024, 8) | — | — |
| stmt_20 | StmtNode | call | 0x781760 | 10 |
| expr_21 | ExprNode | None (ram, 0x31cee0, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x781764 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x830, 8) | — | — |
| stmt_24 | StmtNode | call | 0x781768 | 12 |
| expr_25 | ExprNode | None (ram, 0x32bb50, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x78176c | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x7b0, 8) | — | — |
| stmt_28 | StmtNode | call | 0x781770 | 14 |
| expr_29 | ExprNode | None (ram, 0x320820, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | call | 0x781780 | 15 |
| expr_31 | ExprNode | None (ram, 0x3256c0, 8), (unique, 0x10000084, 8) | — | — |
| stmt_32 | StmtNode | return | 0x781780 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x781780 | 17 |
| expr_35 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x781754 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x781754 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (unique, 0x1000002c, 8), (const, 0x198, 8) | inferred |
| 2 | 0x78175c | *((unique, 0x10000074, 8)) = (unique, 0x1000007c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000074, 8), (unique, 0x1000007c, 8) | exact |
| 3 | 0x78175c | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0x93be40, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0x93be40, 8) | inferred |
| 4 | 0x78175c | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x78175c | (unique, 0x1000005c, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 6 | 0x78175c | (unique, 0x10000064, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 7 | 0x78175c | (unique, 0x1000006c, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 8 | 0x78175c | (unique, 0x10000074, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 9 | 0x78175c | (unique, 0x1000007c, 8) = cast((unique, 0x10000024, 8)) | (unique, 0x1000007c, 8) | (unique, 0x10000024, 8) | inferred |
| 10 | 0x781760 | (ram, 0x31cee0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31cee0, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x781764 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x830, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x830, 8) | inferred |
| 12 | 0x781768 | (ram, 0x32bb50, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bb50, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x78176c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x7b0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x7b0, 8) | inferred |
| 14 | 0x781770 | (ram, 0x320820, 8)((unique, 0x23700, 8)) |  | (ram, 0x320820, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x781780 | (ram, 0x3256c0, 8)((unique, 0x10000084, 8)) |  | (ram, 0x3256c0, 8), (unique, 0x10000084, 8) | inferred |
| 16 | 0x781780 | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x781780 | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x78173c\n0x781780"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78173c | 0x781780 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x78173c\n0x781783"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x78173c | 0x781783 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBike * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000074, 8) |
| call_arg | callee: (ram, 0x31cee0, 8) |
| call_arg | callee: (ram, 0x32bb50, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x3256c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CBike["~CBike"]
    _CBike_caller["~CBike"]
    _CBike_caller --> _CBike
    Terminate_callee["Terminate"]
    _CBike -->|"call"| Terminate_callee
    _CRideAnimData_callee["~CRideAnimData"]
    _CBike -->|"call"| _CRideAnimData_callee
    _CMatrix_callee["~CMatrix"]
    _CBike -->|"call"| _CMatrix_callee
    _CVehicle_callee["~CVehicle"]
    _CBike -->|"call"| _CVehicle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CBike` | `CBike` | `0x32be10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Terminate` | `CAEVehicleAudioEntity` | `0x31cee0` | `0x781760` | No | Yes | Terminate |
| `~CRideAnimData` | `CRideAnimData` | `0x32bb50` | `0x781768` | No | Yes | ~CRideAnimData |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x781770` | No | Yes | ~CMatrix |
| `~CVehicle` | `CVehicle` | `0x3256c0` | `0x781780` | No | Yes | ~CVehicle |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946fb8` | — | — | DATA | No | Yes |
| `0x32be1c` | CBike::~CBike | CBike | COMPUTED_CALL | Yes | Yes |
| `0x884c30` | — | — | INDIRECTION | No | Yes |
| `0x9037d0` | — | — | DATA | No | Yes |
| `0x93be40` | — | — | DATA | No | Yes |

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
