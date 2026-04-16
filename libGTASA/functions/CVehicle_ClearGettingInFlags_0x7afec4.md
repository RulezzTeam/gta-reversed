# Function: `ClearGettingInFlags`

> **Qualified Name:** `CVehicle::ClearGettingInFlags`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7afec4` |
| **Signature** | `void ClearGettingInFlags(CVehicle * this, uint8 nGettingIn)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x7afec4` .. `0x7afed3` |

## Function Metadata

**Comment:**

Vehicle.cpp:7616
DWARF DIE: 11cc18f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ClearGettingInFlags(CVehicle * this, uint8 nGettingIn)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7afec4
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void ClearGettingInFlags(CVehicle * this, uint8 nGettingIn)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:7616
   DWARF DIE: 11cc18f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ClearGettingInFlags(CVehicle * this, uint8 nGettingIn) */

void __thiscall CVehicle::ClearGettingInFlags(CVehicle *this,uint8 nGettingIn)

{
  this->m_nGettingInFlags = this->m_nGettingInFlags & (nGettingIn ^ 0xff);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7afec4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x7afec4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5ea, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7afec8` | **INT_XOR** | `(unique, 0x10000001, 1)` | `(register, 0x4008, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| 3 | `0x7afec8` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (unique, 0x10000001, 1)` | Bitwise AND |
| 4 | `0x7afecc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 5 | `0x7afecc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5ea, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7afed0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 23 | 24 | 1 |
| nGettingIn | (register, 0x4008, 1) | ? | — | 4 | 4 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |
| nGettingIn | typedef uint8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7afec4 | — |
| stmt_0 | StmtNode | load | 0x7afec4 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7afec4 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5ea, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7afec8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000001, 1) (register, 0x4008, 1), (const, 0xff, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7afec8 | 3 |
| expr_7 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (unique, 0x10000001, 1) | — | — |
| stmt_8 | StmtNode | store | 0x7afecc | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7afecc | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5ea, 8) | — | — |
| stmt_12 | StmtNode | return | 0x7afed0 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7afec4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x7afec4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5ea, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5ea, 8) | inferred |
| 2 | 0x7afec8 | (unique, 0x10000001, 1) = int_xor((register, 0x4008, 1), (const, 0xff, 1)) | (unique, 0x10000001, 1) | (register, 0x4008, 1), (const, 0xff, 1) | inferred |
| 3 | 0x7afec8 | (unique, 0x74700, 1) = int_and((unique, 0x4a100, 1), (unique, 0x10000001, 1)) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (unique, 0x10000001, 1) | inferred |
| 4 | 0x7afecc | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 5 | 0x7afecc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5ea, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5ea, 8) | inferred |
| 6 | 0x7afed0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7afec4\n0x7afed0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7afec4 | 0x7afed0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7afec4\n0x7afed3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7afec4 | 0x7afed3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |
| parameter | nGettingIn | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearGettingInFlags["ClearGettingInFlags"]
    ClearGettingInFlags_caller["ClearGettingInFlags"]
    ClearGettingInFlags_caller --> ClearGettingInFlags
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearGettingInFlags` | `CVehicle` | `0x321970` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941d68` | — | — | DATA | No | Yes |
| `0x32197c` | CVehicle::ClearGettingInFlags | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885a78` | — | — | INDIRECTION | No | Yes |
| `0x907378` | — | — | DATA | No | Yes |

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
