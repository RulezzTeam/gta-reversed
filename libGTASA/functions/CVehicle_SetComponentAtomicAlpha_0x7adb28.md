# Function: `SetComponentAtomicAlpha`

> **Qualified Name:** `CVehicle::SetComponentAtomicAlpha`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7adb28` |
| **Signature** | `void SetComponentAtomicAlpha(RpAtomic * pAtomic, int32 nAlpha)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x7adb28` .. `0x7adb47` |

## Function Metadata

**Comment:**

Vehicle.cpp:5482
DWARF DIE: 11c935c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7adb28
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void SetComponentAtomicAlpha(RpAtomic * pAtomic, int32 nAlpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpGeometryForAllMaterials @ 0x327c90 | (global)
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: RpAtomic * | RpAtomic
 */

/* Vehicle.cpp:5482
   DWARF DIE: 11c935c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CVehicle::SetComponentAtomicAlpha(RpAtomic *pAtomic,int32 nAlpha)

{
  RpGeometry *geometry;
  
                    /* Unresolved local var: RpGeometry * pGeom@[???]
                       Unresolved local var: uint32 flags@[???] */
  geometry = pAtomic->geometry;
  geometry->flags = geometry->flags | 0x40;
  RpGeometryForAllMaterials(geometry,SetCompAlphaCB,(void *)(long)nAlpha);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7adb28` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7adb28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7adb2c` | **INT_SEXT** | `(unique, 0x10000029, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x7adb2c` | **CAST** | `(register, 0x4010, 8)` | `(unique, 0x10000029, 8)` | Type cast without changing bit representation |
| 4 | `0x7adb34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x7adb34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7adb3c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x40, 4)` | Bitwise OR |
| 7 | `0x7adb40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 8 | `0x7adb40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7adb44` | **CALL** | `` | `(ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x10000009, 8), (...` | Direct function call |
| 10 | `0x7adb44` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x7adb44` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x7adb20, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nAlpha | (register, 0x4008, 4) | ? | — | 2 | 2 | 0 |
| geometry | (register, 0x4000, 8) | ? | — | 1 | 31 | 30 |
| pAtomic | (register, 0x4000, 8) | ? | — | 29 | 29 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nAlpha | typedef int32 sdword | 1 |
| pAtomic | RpAtomic * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7adb28 | — |
| stmt_0 | StmtNode | load | 0x7adb28 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7adb28 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7adb2c | 2 |
| expr_5 | ExprNode | (unique, 0x10000029, 8) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7adb2c | 3 |
| expr_7 | ExprNode | (register, 0x4010, 8) (unique, 0x10000029, 8) | — | — |
| stmt_8 | StmtNode | load | 0x7adb34 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7adb34 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7adb3c | 6 |
| expr_13 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x40, 4) | — | — |
| stmt_14 | StmtNode | store | 0x7adb40 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7adb40 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | call | 0x7adb44 | 9 |
| expr_19 | ExprNode | None (ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x10000009, 8), (reg... | — | — |
| stmt_20 | StmtNode | return | 0x7adb44 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7adb44 | 11 |
| expr_23 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x7adb20, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7adb28 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7adb28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x7adb2c | (unique, 0x10000029, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x10000029, 8) | (register, 0x4008, 4) | inferred |
| 3 | 0x7adb2c | (register, 0x4010, 8) = cast((unique, 0x10000029, 8)) | (register, 0x4010, 8) | (unique, 0x10000029, 8) | inferred |
| 4 | 0x7adb34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x7adb34 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 6 | 0x7adb3c | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x40, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x40, 4) | inferred |
| 7 | 0x7adb40 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 8 | 0x7adb40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 9 | 0x7adb44 | (ram, 0x327c90, 8)((register, 0x4000, 8), (unique, 0x10000009, 8), (register, 0x4010, 8)) |  | (ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x10000009, 8),... | inferred |
| 10 | 0x7adb44 | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x7adb44 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x7adb20, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x7adb20, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7adb28\n0x7adb44"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7adb28 | 0x7adb44 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7adb28\n0x7adb47"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7adb28 | 0x7adb47 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nAlpha | typedef int32 sdword |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327c90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetComponentAtomicAlpha["SetComponentAtomicAlpha"]
    SetComponentAtomicAlpha_caller["SetComponentAtomicAlpha"]
    SetComponentAtomicAlpha_caller --> SetComponentAtomicAlpha
    RpGeometryForAllMaterials_callee["RpGeometryForAllMaterials"]
    SetComponentAtomicAlpha -->|"call"| RpGeometryForAllMaterials_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetComponentAtomicAlpha` | `CVehicle` | `0x3267a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpGeometryForAllMaterials` | `—` | `0x327c90` | `0x7adb44` | No | Yes | RpGeometryForAllMaterials |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944480` | — | — | DATA | No | Yes |
| `0x3267ac` | CVehicle::SetComponentAtomicAlpha | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x8859f8` | — | — | INDIRECTION | No | Yes |
| `0x9070f8` | — | — | DATA | No | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
