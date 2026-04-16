# Function: `IsOnItsSide`

> **Qualified Name:** `CVehicle::IsOnItsSide`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a8c38` |
| **Signature** | `Bool8 IsOnItsSide(CVehicle * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x7a8c38` .. `0x7a8c67` |

## Function Metadata

**Comment:**

Vehicle.cpp:2913
DWARF DIE: 11c228d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Bool8 IsOnItsSide(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a8c38
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: Bool8 IsOnItsSide(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVehicle * | CVehicle
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:2913
   DWARF DIE: 11c228d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Bool8 IsOnItsSide(CVehicle * this) */

Bool8 __thiscall CVehicle::IsOnItsSide(CVehicle *this)

{
  float fVar1;
  
                    /* Unresolved local var: CVector vCarUp@[???]
                       Unresolved local var: CVector vCarRight@[???]
                       Begin: inline CMatrix * GetMatrix(CPhysical * this) */
  fVar1 = ((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->zx;
  return fVar1 <= -0.8 || 0.8 <= fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a8c38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7a8c38` | **PTRSUB** | `(unique, 0x1000000f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7a8c38` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(unique, 0x1000000f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7a8c38` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(unique, 0x10000027, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7a8c38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000037, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7a8c44` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x7a8c44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7a8c50` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f4ccccd, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 8 | `0x7a8c5c` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5020, 4), (const, 0xbf4ccccd, 4)` | Floating-point less-than-or-equal |
| 9 | `0x7a8c60` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x5d00, 1), (register, 0x100, 1)` | Boolean OR |
| 10 | `0x7a8c64` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 11 | `0x7a8c64` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5a100, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BOOL_OR | Boolean OR |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 90 | 90 | 0 |
| fVar1 | (register, 0x5020, 4) | ? | — | 10 | 73 | 63 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a8c38 | — |
| stmt_0 | StmtNode | load | 0x7a8c38 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a8c38 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a8c38 | 2 |
| expr_5 | ExprNode | (unique, 0x10000027, 8) (unique, 0x1000000f, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a8c38 | 3 |
| expr_7 | ExprNode | (unique, 0x10000037, 8) (unique, 0x10000027, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a8c38 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000037, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | load | 0x7a8c44 | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a8c44 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a8c50 | 7 |
| expr_15 | ExprNode | (register, 0x100, 1) (const, 0x3f4ccccd, 4), (register, 0x5020, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a8c5c | 8 |
| expr_17 | ExprNode | (unique, 0x5d00, 1) (register, 0x5020, 4), (const, 0xbf4ccccd, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a8c60 | 9 |
| expr_19 | ExprNode | (unique, 0x5a100, 1) (unique, 0x5d00, 1), (register, 0x100, 1) | — | — |
| stmt_20 | StmtNode | return | 0x7a8c64 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a8c64 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (unique, 0x5a100, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a8c38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7a8c38 | (unique, 0x1000000f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7a8c38 | (unique, 0x10000027, 8) = ptrsub((unique, 0x1000000f, 8), (const, 0x0, 8)) | (unique, 0x10000027, 8) | (unique, 0x1000000f, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7a8c38 | (unique, 0x10000037, 8) = ptrsub((unique, 0x10000027, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (unique, 0x10000027, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7a8c38 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000037, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000037, 8), (const, 0x18, 8) | inferred |
| 5 | 0x7a8c44 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x7a8c44 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 7 | 0x7a8c50 | (register, 0x100, 1) = float_lessequal((const, 0x3f4ccccd, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x3f4ccccd, 4), (register, 0x5020, 4) | inferred |
| 8 | 0x7a8c5c | (unique, 0x5d00, 1) = float_lessequal((register, 0x5020, 4), (const, 0xbf4ccccd, 4)) | (unique, 0x5d00, 1) | (register, 0x5020, 4), (const, 0xbf4ccccd, 4) | inferred |
| 9 | 0x7a8c60 | (unique, 0x5a100, 1) = bool_or((unique, 0x5d00, 1), (register, 0x100, 1)) | (unique, 0x5a100, 1) | (unique, 0x5d00, 1), (register, 0x100, 1) | inferred |
| 10 | 0x7a8c64 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 11 | 0x7a8c64 | (register, 0x4000, 1) = copy((unique, 0x5a100, 1)) | (register, 0x4000, 1) | (unique, 0x5a100, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7a8c38\n0x7a8c64"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a8c38 | 0x7a8c64 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7a8c38\n0x7a8c67"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a8c38 | 0x7a8c67 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsOnItsSide["IsOnItsSide"]
    IsOnItsSide_caller["IsOnItsSide"]
    IsOnItsSide_caller --> IsOnItsSide
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsOnItsSide` | `CVehicle` | `0x32dba0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947e80` | — | — | DATA | No | Yes |
| `0x32dbac` | CVehicle::IsOnItsSide | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885900` | — | — | INDIRECTION | No | Yes |
| `0x906c98` | — | — | DATA | No | Yes |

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
