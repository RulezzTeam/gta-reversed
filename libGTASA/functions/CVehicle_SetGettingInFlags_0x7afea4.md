# Function: `SetGettingInFlags`

> **Qualified Name:** `CVehicle::SetGettingInFlags`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7afea4` |
| **Signature** | `void SetGettingInFlags(CVehicle * this, uint8 nGettingIn)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x7afea4` .. `0x7afeb3` |

## Function Metadata

**Comment:**

Vehicle.cpp:7581
DWARF DIE: 11cc125
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetGettingInFlags(CVehicle * this, uint8 nGettingIn)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7afea4
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void SetGettingInFlags(CVehicle * this, uint8 nGettingIn)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:7581
   DWARF DIE: 11cc125
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetGettingInFlags(CVehicle * this, uint8 nGettingIn) */

void __thiscall CVehicle::SetGettingInFlags(CVehicle *this,uint8 nGettingIn)

{
  this->m_nGettingInFlags = this->m_nGettingInFlags | nGettingIn;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7afea4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x7afea4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5ea, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7afea8` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x4a100, 1), (register, 0x4008, 1)` | Bitwise OR |
| 3 | `0x7afeac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a100, 1)` | Store value to memory address |
| 4 | `0x7afeac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5ea, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7afeb0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nGettingIn | (register, 0x4008, 1) | ? | — | 18 | 18 | 0 |
| this | (register, 0x4000, 8) | ? | — | 26 | 27 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nGettingIn | typedef uint8 uchar | 1 |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7afea4 | — |
| stmt_0 | StmtNode | load | 0x7afea4 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7afea4 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5ea, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7afea8 | 2 |
| expr_5 | ExprNode | (unique, 0x5a100, 1) (unique, 0x4a100, 1), (register, 0x4008, 1) | — | — |
| stmt_6 | StmtNode | store | 0x7afeac | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a100, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7afeac | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5ea, 8) | — | — |
| stmt_10 | StmtNode | return | 0x7afeb0 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7afea4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x7afea4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5ea, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5ea, 8) | inferred |
| 2 | 0x7afea8 | (unique, 0x5a100, 1) = int_or((unique, 0x4a100, 1), (register, 0x4008, 1)) | (unique, 0x5a100, 1) | (unique, 0x4a100, 1), (register, 0x4008, 1) | inferred |
| 3 | 0x7afeac | *((unique, 0xbc00, 8)) = (unique, 0x5a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a100, 1) | exact |
| 4 | 0x7afeac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5ea, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5ea, 8) | inferred |
| 5 | 0x7afeb0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7afea4\n0x7afeb0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7afea4 | 0x7afeb0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7afea4\n0x7afeb3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7afea4 | 0x7afeb3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nGettingIn | typedef uint8 uchar |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetGettingInFlags["SetGettingInFlags"]
    SetGettingInFlags_caller["SetGettingInFlags"]
    SetGettingInFlags_caller --> SetGettingInFlags
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetGettingInFlags` | `CVehicle` | `0x31b260` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e9e0` | — | — | DATA | No | Yes |
| `0x31b26c` | CVehicle::SetGettingInFlags | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885a68` | — | — | INDIRECTION | No | Yes |
| `0x907348` | — | — | DATA | No | Yes |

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
