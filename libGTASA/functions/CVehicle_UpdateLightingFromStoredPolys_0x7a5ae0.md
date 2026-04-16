# Function: `UpdateLightingFromStoredPolys`

> **Qualified Name:** `CVehicle::UpdateLightingFromStoredPolys`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a5ae0` |
| **Signature** | `void UpdateLightingFromStoredPolys(CVehicle * this)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x7a5ae0` .. `0x7a5afb` |

## Function Metadata

**Comment:**

Vehicle.cpp:676
DWARF DIE: 11baea1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void UpdateLightingFromStoredPolys(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a5ae0
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void UpdateLightingFromStoredPolys(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:676
   DWARF DIE: 11baea1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void UpdateLightingFromStoredPolys(CVehicle * this) */

void __thiscall CVehicle::UpdateLightingFromStoredPolys(CVehicle *this)

{
  uint8 uVar1;
  uint8 uVar2;
  
  uVar1 = (uint8)this->StoredCollPolys[0].lighting;
  uVar2 = (uint8)this->StoredCollPolys[1].lighting;
  this->m_storedCollisionLighting[0] = uVar1;
  this->m_storedCollisionLighting[1] = uVar1;
  this->m_storedCollisionLighting[2] = uVar2;
  this->m_storedCollisionLighting[3] = uVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a5ae0` | **LOAD** | `(unique, 0x10000070, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x7a5ae0` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7a5ae0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7a5ae0` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000070, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x7a5ae4` | **LOAD** | `(unique, 0x10000074, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x7a5ae4` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7a5ae4` | **PTRADD** | `(unique, 0x10000060, 8)` | `(unique, 0x10000010, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x7a5ae4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000060, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7a5ae4` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000074, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x7a5ae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 10 | `0x7a5ae8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x704, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7a5aec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 12 | `0x7a5aec` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x704, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7a5aec` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000028, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x7a5af0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 15 | `0x7a5af0` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x704, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7a5af0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000038, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x7a5af4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 18 | `0x7a5af4` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x704, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7a5af4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x7a5af8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x4a100, 1) | ? | — | 14 | 53 | 39 |
| uVar1 | (unique, 0x4a100, 1) | ? | — | 8 | 52 | 44 |
| this | (register, 0x4000, 8) | ? | — | 38 | 47 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 12

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a5ae0 | — |
| stmt_0 | StmtNode | load | 0x7a5ae0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000070, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a5ae0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x6ac, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a5ae0 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000000, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a5ae0 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000070, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | load | 0x7a5ae4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000074, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a5ae4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x6ac, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a5ae4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000010, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_14 | StmtNode | assignment | 0x7a5ae4 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000060, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a5ae4 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000074, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | store | 0x7a5ae8 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7a5ae8 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x704, 8) | — | — |
| stmt_22 | StmtNode | store | 0x7a5aec | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a5aec | 12 |
| expr_25 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x704, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a5aec | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000028, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_28 | StmtNode | store | 0x7a5af0 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7a5af0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x704, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a5af0 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000038, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | store | 0x7a5af4 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7a5af4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x704, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a5af4 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000048, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | return | 0x7a5af8 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a5ae0 | (unique, 0x10000070, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000070, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x7a5ae0 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6ac, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x6ac, 8) | inferred |
| 2 | 0x7a5ae0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000000, 8), (const, 0x28, 8) | inferred |
| 3 | 0x7a5ae0 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000070, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000070, 4), (const, 0x0, 4) | inferred |
| 4 | 0x7a5ae4 | (unique, 0x10000074, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000074, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x7a5ae4 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x6ac, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x6ac, 8) | inferred |
| 6 | 0x7a5ae4 | (unique, 0x10000060, 8) = ptradd((unique, 0x10000010, 8), (const, 0x1, 8), (const, 0x2c, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000010, 8), (const, 0x1, 8), (const, 0x2c, 8) | inferred |
| 7 | 0x7a5ae4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000060, 8), (const, 0x28, 8) | inferred |
| 8 | 0x7a5ae4 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000074, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000074, 4), (const, 0x0, 4) | inferred |
| 9 | 0x7a5ae8 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 10 | 0x7a5ae8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x704, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x704, 8) | inferred |
| 11 | 0x7a5aec | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 12 | 0x7a5aec | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x704, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x704, 8) | inferred |
| 13 | 0x7a5aec | (unique, 0xbc00, 8) = ptradd((unique, 0x10000028, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000028, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 14 | 0x7a5af0 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 15 | 0x7a5af0 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x704, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x704, 8) | inferred |
| 16 | 0x7a5af0 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000038, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000038, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 17 | 0x7a5af4 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 18 | 0x7a5af4 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x704, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x704, 8) | inferred |
| 19 | 0x7a5af4 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 20 | 0x7a5af8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7a5ae0\n0x7a5af8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a5ae0 | 0x7a5af8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7a5ae0\n0x7a5afb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a5ae0 | 0x7a5afb | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateLightingFromStoredPolys["UpdateLightingFromStoredPolys"]
    UpdateLightingFromStoredPolys_caller["UpdateLightingFromStoredPolys"]
    UpdateLightingFromStoredPolys_caller --> UpdateLightingFromStoredPolys
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateLightingFromStoredPolys` | `CVehicle` | `0x3292e0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945a20` | — | — | DATA | No | Yes |
| `0x3292ec` | CVehicle::UpdateLightingFromStoredPolys | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x8857d0` | — | — | INDIRECTION | No | Yes |
| `0x9067c0` | — | — | DATA | No | Yes |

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
