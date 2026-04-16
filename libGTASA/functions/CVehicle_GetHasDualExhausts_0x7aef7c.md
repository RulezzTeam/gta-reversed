# Function: `GetHasDualExhausts`

> **Qualified Name:** `CVehicle::GetHasDualExhausts`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7aef7c` |
| **Signature** | `bool GetHasDualExhausts(CVehicle * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x7aef7c` .. `0x7aef8b` |

## Function Metadata

**Comment:**

Vehicle.cpp:11552
DWARF DIE: 11cb104
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool GetHasDualExhausts(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7aef7c
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: bool GetHasDualExhausts(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:11552
   DWARF DIE: 11cb104
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool GetHasDualExhausts(CVehicle * this) */

bool __thiscall CVehicle::GetHasDualExhausts(CVehicle *this)

{
  return (bool)(*(byte *)((long)&this->pHandling->mFlags + 1) >> 5 & 1);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7aef7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7aef7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7aef80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x7aef80` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(register, 0x4040, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7aef80` | **INT_ADD** | `(unique, 0x1000002c, 8)` | `(unique, 0x10000024, 8), (const, 0x1, 8)` | Integer addition |
| 5 | `0x7aef80` | **CAST** | `(unique, 0x10000024, 8)` | `(unique, 0x10000014, 8)` | Type cast without changing bit representation |
| 6 | `0x7aef80` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000002c, 8)` | Type cast without changing bit representation |
| 7 | `0x7aef84` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x10000034, 1)` | Direct copy/assignment of a value |
| 8 | `0x7aef84` | **INT_RIGHT** | `(unique, 0x10000004, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 9 | `0x7aef84` | **INT_AND** | `(unique, 0x1000000a, 1)` | `(unique, 0x10000004, 1), (const, 0x1, 1)` | Bitwise AND |
| 10 | `0x7aef84` | **CAST** | `(unique, 0x10000034, 1)` | `(unique, 0x1000000a, 1)` | Type cast without changing bit representation |
| 11 | `0x7aef88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 27 | 27 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7aef7c | — |
| stmt_0 | StmtNode | load | 0x7aef7c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7aef7c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4a8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7aef80 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7aef80 | 3 |
| expr_7 | ExprNode | (unique, 0x10000014, 8) (register, 0x4040, 8), (const, 0xcc, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7aef80 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002c, 8) (unique, 0x10000024, 8), (const, 0x1, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7aef80 | 5 |
| expr_11 | ExprNode | (unique, 0x10000024, 8) (unique, 0x10000014, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7aef80 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000002c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7aef84 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (unique, 0x10000034, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7aef84 | 8 |
| expr_17 | ExprNode | (unique, 0x10000004, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7aef84 | 9 |
| expr_19 | ExprNode | (unique, 0x1000000a, 1) (unique, 0x10000004, 1), (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7aef84 | 10 |
| expr_21 | ExprNode | (unique, 0x10000034, 1) (unique, 0x1000000a, 1) | — | — |
| stmt_22 | StmtNode | return | 0x7aef88 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7aef7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7aef7c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4a8, 8) | inferred |
| 2 | 0x7aef80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x7aef80 | (unique, 0x10000014, 8) = ptrsub((register, 0x4040, 8), (const, 0xcc, 8)) | (unique, 0x10000014, 8) | (register, 0x4040, 8), (const, 0xcc, 8) | inferred |
| 4 | 0x7aef80 | (unique, 0x1000002c, 8) = (unique, 0x10000024, 8) + (const, 0x1, 8) | (unique, 0x1000002c, 8) | (unique, 0x10000024, 8), (const, 0x1, 8) | exact |
| 5 | 0x7aef80 | (unique, 0x10000024, 8) = cast((unique, 0x10000014, 8)) | (unique, 0x10000024, 8) | (unique, 0x10000014, 8) | inferred |
| 6 | 0x7aef80 | (unique, 0xbc00, 8) = cast((unique, 0x1000002c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000002c, 8) | inferred |
| 7 | 0x7aef84 | (register, 0x4000, 1) = copy((unique, 0x10000034, 1)) | (register, 0x4000, 1) | (unique, 0x10000034, 1) | inferred |
| 8 | 0x7aef84 | (unique, 0x10000004, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000004, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 9 | 0x7aef84 | (unique, 0x1000000a, 1) = int_and((unique, 0x10000004, 1), (const, 0x1, 1)) | (unique, 0x1000000a, 1) | (unique, 0x10000004, 1), (const, 0x1, 1) | inferred |
| 10 | 0x7aef84 | (unique, 0x10000034, 1) = cast((unique, 0x1000000a, 1)) | (unique, 0x10000034, 1) | (unique, 0x1000000a, 1) | inferred |
| 11 | 0x7aef88 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7aef7c\n0x7aef88"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7aef7c | 0x7aef88 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7aef7c\n0x7aef8b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7aef7c | 0x7aef8b | 4 |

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
    GetHasDualExhausts["GetHasDualExhausts"]
    GetHasDualExhausts_caller["GetHasDualExhausts"]
    GetHasDualExhausts_caller --> GetHasDualExhausts
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetHasDualExhausts` | `CVehicle` | `0x31c070` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f0e8` | — | — | DATA | No | Yes |
| `0x31c07c` | CVehicle::GetHasDualExhausts | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885a48` | — | — | INDIRECTION | No | Yes |
| `0x907298` | — | — | DATA | No | Yes |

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
