# Function: `SetVehicleCreatedBy`

> **Qualified Name:** `CVehicle::SetVehicleCreatedBy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b5dd4` |
| **Signature** | `void SetVehicleCreatedBy(CVehicle * this, Int32 NewVehicleCreatedBy, bool DontAdd)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x7b5dd4` .. `0x7b5e2f` |

## Function Metadata

**Comment:**

Vehicle.cpp:11503
DWARF DIE: 11d0e39
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetVehicleCreatedBy(CVehicle * this, Int32 NewVehicleCreatedBy, bool DontAdd)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b5dd4
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void SetVehicleCreatedBy(CVehicle * this, Int32 NewVehicleCreatedBy, bool DontAdd)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateCarCount @ 0x31e240 | CCarCtrl
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: bool | bool
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:11503
   DWARF DIE: 11d0e39
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetVehicleCreatedBy(CVehicle * this, Int32 NewVehicleCreatedBy,
   bool DontAdd) */

void __thiscall CVehicle::SetVehicleCreatedBy(CVehicle *this,Int32 NewVehicleCreatedBy,bool DontAdd)

{
  if (DontAdd) {
    this->VehicleCreatedBy = (UInt8)NewVehicleCreatedBy;
  }
  else if ((uint)this->VehicleCreatedBy != NewVehicleCreatedBy) {
    CCarCtrl::UpdateCarCount(this,'\x01');
    this->VehicleCreatedBy = (UInt8)NewVehicleCreatedBy;
    CCarCtrl::UpdateCarCount(this,'\0');
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b5de8` | **CBRANCH** | `` | `(ram, 0x7b5df4, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 1 | `0x7b5de8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x7b5dec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 3 | `0x7b5dec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x610, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7b5df0` | **BRANCH** | `` | `(ram, 0x7b5e00, 1)` | Unconditional jump to target address |
| 5 | `0x7b5df4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x7b5df4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x610, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7b5df8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 8 | `0x7b5df8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x7b5dfc` | **CBRANCH** | `` | `(ram, 0x7b5e0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7b5e08` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x7b5e14` | **CALL** | `` | `(ram, 0x31e240, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 12 | `0x7b5e18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 13 | `0x7b5e18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x610, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7b5e2c` | **CALL** | `` | `(ram, 0x31e240, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 15 | `0x7b5e2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NewVehicleCreatedBy | (register, 0x4008, 4) | ? | — | 52 | 151 | 99 |
| DontAdd | (register, 0x4010, 1) | ? | — | 25 | 25 | 0 |
| this | (register, 0x4000, 8) | ? | — | 62 | 162 | 100 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NewVehicleCreatedBy | typedef Int32 sdword | 1 |
| DontAdd | bool | 1 |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b5dd4 | — |
| block_1 | BlockNode | B1 | 0x7b5df4 | — |
| block_2 | BlockNode | B2 | 0x7b5e0c | — |
| block_3 | BlockNode | B3 | 0x7b5dec | — |
| block_4 | BlockNode | B4 | 0x7b5e00 | — |
| stmt_0 | StmtNode | branch | 0x7b5de8 | 0 |
| expr_1 | ExprNode | None (ram, 0x7b5df4, 1), (register, 0x4010, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b5de8 | 1 |
| expr_3 | ExprNode | (unique, 0x74700, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x7b5dec | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b5dec | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x610, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x7b5df0 | 4 |
| expr_9 | ExprNode | None (ram, 0x7b5e00, 1) | — | — |
| stmt_10 | StmtNode | load | 0x7b5df4 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b5df4 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x610, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7b5df8 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4008, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7b5df8 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x7b5dfc | 9 |
| expr_19 | ExprNode | None (ram, 0x7b5e0c, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | return | 0x7b5e08 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | call | 0x7b5e14 | 11 |
| expr_23 | ExprNode | None (ram, 0x31e240, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_24 | StmtNode | store | 0x7b5e18 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7b5e18 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x610, 8) | — | — |
| stmt_28 | StmtNode | call | 0x7b5e2c | 14 |
| expr_29 | ExprNode | None (ram, 0x31e240, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | return | 0x7b5e2c | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b5de8 | if ((register, 0x4010, 1)) goto (ram, 0x7b5df4, 1) |  | (ram, 0x7b5df4, 1), (register, 0x4010, 1) | inferred |
| 1 | 0x7b5de8 | (unique, 0x74700, 1) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 2 | 0x7b5dec | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 3 | 0x7b5dec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x610, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x610, 8) | inferred |
| 4 | 0x7b5df0 | branch((ram, 0x7b5e00, 1)) |  | (ram, 0x7b5e00, 1) | inferred |
| 5 | 0x7b5df4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x7b5df4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x610, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x610, 8) | inferred |
| 7 | 0x7b5df8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 8 | 0x7b5df8 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 9 | 0x7b5dfc | if ((register, 0x108, 1)) goto (ram, 0x7b5e0c, 1) |  | (ram, 0x7b5e0c, 1), (register, 0x108, 1) | inferred |
| 10 | 0x7b5e08 | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x7b5e14 | (ram, 0x31e240, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x31e240, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 12 | 0x7b5e18 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 13 | 0x7b5e18 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x610, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x610, 8) | inferred |
| 14 | 0x7b5e2c | (ram, 0x31e240, 8)((register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x31e240, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 15 | 0x7b5e2c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7b5dd4\n0x7b5de8"]
    BB1["Block 1\n0x7b5df4\n0x7b5dfc"]
    BB2["Block 2\n0x7b5e0c\n0x7b5e2c"]
    BB3["Block 3\n0x7b5dec\n0x7b5df0"]
    BB4["Block 4\n0x7b5e00\n0x7b5e08"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b5dd4 | 0x7b5de8 | 0 | 2 |
| 1 | 0x7b5df4 | 0x7b5dfc | 1 | 2 |
| 2 | 0x7b5e0c | 0x7b5e2c | 1 | 0 |
| 3 | 0x7b5dec | 0x7b5df0 | 1 | 1 |
| 4 | 0x7b5e00 | 0x7b5e08 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7b5dd4\n0x7b5deb"]
    BB1["Block 1\n0x7b5dec\n0x7b5df3"]
    BB2["Block 2\n0x7b5df4\n0x7b5dff"]
    BB3["Block 3\n0x7b5e00\n0x7b5e0b"]
    BB4["Block 4\n0x7b5e0c\n0x7b5e2f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b5dd4 | 0x7b5deb | 6 |
| 1 | 0x7b5dec | 0x7b5df3 | 2 |
| 2 | 0x7b5df4 | 0x7b5dff | 3 |
| 3 | 0x7b5e00 | 0x7b5e0b | 3 |
| 4 | 0x7b5e0c | 0x7b5e2f | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NewVehicleCreatedBy | typedef Int32 sdword |
| parameter | DontAdd | bool |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31e240, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31e240, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetVehicleCreatedBy["SetVehicleCreatedBy"]
    SetVehicleCreatedBy_caller["SetVehicleCreatedBy"]
    SetVehicleCreatedBy_caller --> SetVehicleCreatedBy
    UpdateCarCount_callee["UpdateCarCount"]
    SetVehicleCreatedBy -->|"call"| UpdateCarCount_callee
    UpdateCarCount_callee["UpdateCarCount"]
    SetVehicleCreatedBy -->|"call"| UpdateCarCount_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetVehicleCreatedBy` | `CVehicle` | `0x31d660` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateCarCount` | `CCarCtrl` | `0x31e240` | `0x7b5e14` | No | Yes | UpdateCarCount |
| `UpdateCarCount` | `CCarCtrl` | `0x31e240` | `0x7b5e2c` | No | Yes | UpdateCarCount |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fbe0` | — | — | DATA | No | Yes |
| `0x31d66c` | CVehicle::SetVehicleCreatedBy | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885cc0` | — | — | INDIRECTION | No | Yes |
| `0x907d20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicle::SetVehicleCreatedBy | CVehicle | WRITE | Yes | Yes |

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
