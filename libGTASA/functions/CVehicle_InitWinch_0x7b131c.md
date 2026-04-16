# Function: `InitWinch`

> **Qualified Name:** `CVehicle::InitWinch`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b131c` |
| **Signature** | `void InitWinch(CVehicle * this, Int32 ArgWinchType)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x7b131c` .. `0x7b132b` |

## Function Metadata

**Comment:**

Vehicle.cpp:8502
DWARF DIE: 11cd646
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void InitWinch(CVehicle * this, Int32 ArgWinchType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b131c
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void InitWinch(CVehicle * this, Int32 ArgWinchType)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:8502
   DWARF DIE: 11cd646
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void InitWinch(CVehicle * this, Int32 ArgWinchType) */

void __thiscall CVehicle::InitWinch(CVehicle *this,Int32 ArgWinchType)

{
  this->field_0x61a =
       this->field_0x61a & 0x80 | this->field_0x61a & 0x1f | (byte)((ArgWinchType & 3U) << 5);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b131c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x7b131c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x61a, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7b1320` | **INT_AND** | `(unique, 0x1000001c, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise AND |
| 3 | `0x7b1320` | **INT_OR** | `(unique, 0x1000001d, 1)` | `(unique, 0x10000020, 1), (unique, 0x10000021, 1)` | Bitwise OR |
| 4 | `0x7b1320` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000001c, 1), (unique, 0x1000001d, 1)` | Bitwise OR |
| 5 | `0x7b1320` | **INT_LEFT** | `(unique, 0x10000008, 4)` | `(unique, 0x10000018, 4), (const, 0x5, 4)` | Left bit shift |
| 6 | `0x7b1320` | **INT_AND** | `(unique, 0x10000020, 1)` | `(unique, 0x4a100, 1), (const, 0x1f, 1)` | Bitwise AND |
| 7 | `0x7b1320` | **INT_AND** | `(unique, 0x10000018, 4)` | `(register, 0x4008, 4), (const, 0x3, 4)` | Bitwise AND |
| 8 | `0x7b1324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 9 | `0x7b1324` | **SUBPIECE** | `(unique, 0x10000021, 1)` | `(unique, 0x10000008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x7b1324` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x61a, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7b1328` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ArgWinchType | (register, 0x4008, 4) | ? | — | 39 | 39 | 0 |
| this | (register, 0x4000, 8) | ? | — | 48 | 49 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ArgWinchType | typedef Int32 sdword | 1 |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b131c | — |
| stmt_0 | StmtNode | load | 0x7b131c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b131c | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x61a, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b1320 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001c, 1) (unique, 0x4a100, 1), (const, 0x80, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b1320 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001d, 1) (unique, 0x10000020, 1), (unique, 0x10000021, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b1320 | 4 |
| expr_9 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000001c, 1), (unique, 0x1000001d, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b1320 | 5 |
| expr_11 | ExprNode | (unique, 0x10000008, 4) (unique, 0x10000018, 4), (const, 0x5, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b1320 | 6 |
| expr_13 | ExprNode | (unique, 0x10000020, 1) (unique, 0x4a100, 1), (const, 0x1f, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7b1320 | 7 |
| expr_15 | ExprNode | (unique, 0x10000018, 4) (register, 0x4008, 4), (const, 0x3, 4) | — | — |
| stmt_16 | StmtNode | store | 0x7b1324 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7b1324 | 9 |
| expr_19 | ExprNode | (unique, 0x10000021, 1) (unique, 0x10000008, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b1324 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x61a, 8) | — | — |
| stmt_22 | StmtNode | return | 0x7b1328 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b131c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x7b131c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x61a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x61a, 8) | inferred |
| 2 | 0x7b1320 | (unique, 0x1000001c, 1) = int_and((unique, 0x4a100, 1), (const, 0x80, 1)) | (unique, 0x1000001c, 1) | (unique, 0x4a100, 1), (const, 0x80, 1) | inferred |
| 3 | 0x7b1320 | (unique, 0x1000001d, 1) = int_or((unique, 0x10000020, 1), (unique, 0x10000021, 1)) | (unique, 0x1000001d, 1) | (unique, 0x10000020, 1), (unique, 0x10000021, 1) | inferred |
| 4 | 0x7b1320 | (unique, 0x74700, 1) = int_or((unique, 0x1000001c, 1), (unique, 0x1000001d, 1)) | (unique, 0x74700, 1) | (unique, 0x1000001c, 1), (unique, 0x1000001d, 1) | inferred |
| 5 | 0x7b1320 | (unique, 0x10000008, 4) = int_left((unique, 0x10000018, 4), (const, 0x5, 4)) | (unique, 0x10000008, 4) | (unique, 0x10000018, 4), (const, 0x5, 4) | inferred |
| 6 | 0x7b1320 | (unique, 0x10000020, 1) = int_and((unique, 0x4a100, 1), (const, 0x1f, 1)) | (unique, 0x10000020, 1) | (unique, 0x4a100, 1), (const, 0x1f, 1) | inferred |
| 7 | 0x7b1320 | (unique, 0x10000018, 4) = int_and((register, 0x4008, 4), (const, 0x3, 4)) | (unique, 0x10000018, 4) | (register, 0x4008, 4), (const, 0x3, 4) | inferred |
| 8 | 0x7b1324 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 9 | 0x7b1324 | (unique, 0x10000021, 1) = subpiece((unique, 0x10000008, 4), (const, 0x0, 4)) | (unique, 0x10000021, 1) | (unique, 0x10000008, 4), (const, 0x0, 4) | inferred |
| 10 | 0x7b1324 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x61a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x61a, 8) | inferred |
| 11 | 0x7b1328 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7b131c\n0x7b1328"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b131c | 0x7b1328 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7b131c\n0x7b132b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b131c | 0x7b132b | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ArgWinchType | typedef Int32 sdword |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitWinch["InitWinch"]
    InitWinch_caller["InitWinch"]
    InitWinch_caller --> InitWinch
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitWinch` | `CVehicle` | `0x3205c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941390` | — | — | DATA | No | Yes |
| `0x3205cc` | CVehicle::InitWinch | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885b48` | — | — | INDIRECTION | No | Yes |
| `0x9076d8` | — | — | DATA | No | Yes |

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
