# Function: `SetCollisionLighting`

> **Qualified Name:** `CVehicle::SetCollisionLighting`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a540c` |
| **Signature** | `void SetCollisionLighting(CVehicle * this, uint8 light)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x7a540c` .. `0x7a541f` |

## Function Metadata

**Comment:**

Vehicle.cpp:667
DWARF DIE: 11b9b62
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetCollisionLighting(CVehicle * this, uint8 light)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a540c
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void SetCollisionLighting(CVehicle * this, uint8 light)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:667
   DWARF DIE: 11b9b62
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetCollisionLighting(CVehicle * this, uint8 light) */

void __thiscall CVehicle::SetCollisionLighting(CVehicle *this,uint8 light)

{
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  *(uint *)this->m_storedCollisionLighting = (uint)light * 0x1010101;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a5414` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (const, 0x1010101, 4)` | Integer multiplication |
| 1 | `0x7a5414` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x7a5418` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000008, 8), (unique, 0x55e00, 4)` | Store value to memory address |
| 3 | `0x7a5418` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x704, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7a5418` | **CAST** | `(unique, 0x10000008, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 5 | `0x7a541c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_MULT | Integer multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| light | (register, 0x4008, 1) | ? | — | 14 | 14 | 0 |
| this | (register, 0x4000, 8) | ? | — | 19 | 19 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| light | typedef uint8 uchar | 1 |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a540c | — |
| stmt_0 | StmtNode | assignment | 0x7a5414 | 0 |
| expr_1 | ExprNode | (unique, 0x55e00, 4) (register, 0x4040, 4), (const, 0x1010101, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a5414 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 4) (register, 0x4008, 1) | — | — |
| stmt_4 | StmtNode | store | 0x7a5418 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000008, 8), (unique, 0x55e00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a5418 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x704, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a5418 | 4 |
| expr_9 | ExprNode | (unique, 0x10000008, 8) (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | return | 0x7a541c | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a5414 | (unique, 0x55e00, 4) = int_mult((register, 0x4040, 4), (const, 0x1010101, 4)) | (unique, 0x55e00, 4) | (register, 0x4040, 4), (const, 0x1010101, 4) | inferred |
| 1 | 0x7a5414 | (register, 0x4040, 4) = int_zext((register, 0x4008, 1)) | (register, 0x4040, 4) | (register, 0x4008, 1) | inferred |
| 2 | 0x7a5418 | *((unique, 0x10000008, 8)) = (unique, 0x55e00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000008, 8), (unique, 0x55e00, 4) | exact |
| 3 | 0x7a5418 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x704, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x704, 8) | inferred |
| 4 | 0x7a5418 | (unique, 0x10000008, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000008, 8) | (unique, 0xc000, 8) | inferred |
| 5 | 0x7a541c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7a540c\n0x7a541c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a540c | 0x7a541c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7a540c\n0x7a541f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a540c | 0x7a541f | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | light | typedef uint8 uchar |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000008, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetCollisionLighting["SetCollisionLighting"]
    SetCollisionLighting_caller["SetCollisionLighting"]
    SetCollisionLighting_caller --> SetCollisionLighting
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetCollisionLighting` | `CVehicle` | `0x322bf0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9426a8` | — | — | DATA | No | Yes |
| `0x322bfc` | CVehicle::SetCollisionLighting | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885760` | — | — | INDIRECTION | No | Yes |
| `0x906630` | — | — | DATA | No | Yes |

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
