# Function: `IsVehicleHealthy`

> **Qualified Name:** `CCarEnterExit::IsVehicleHealthy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x718bc8` |
| **Signature** | `bool IsVehicleHealthy(CVehicle * vehicle)` |
| **Return Type** | `bool` |
| **Namespace** | `CCarEnterExit` |
| **Class** | `CCarEnterExit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x718bc8` .. `0x718bdb` |

## Function Metadata

**Comment:**

TaskCarUtils.cpp:1086
DWARF DIE: f3f6a5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x718bc8
 * Qualified namespace: CCarEnterExit
 * Class / struct (namespace): CCarEnterExit
 * Signature: bool IsVehicleHealthy(CVehicle * vehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarUtils.cpp:1086
   DWARF DIE: f3f6a5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CCarEnterExit::IsVehicleHealthy(CVehicle *vehicle)

{
                    /* Unresolved local var: int i2@[???]
                       Unresolved local var: int i1@[???] */
  return ((byte)(vehicle->super_CPhysical).super_CEntity.m_info & 0xf8) != 0x28;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x718bc8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x718bc8` | **PTRSUB** | `(unique, 0x10000004, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x718bc8` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(unique, 0x10000004, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x718bc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000014, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x718bcc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000002c, 1), (const, 0xf8, 1)` | Bitwise AND |
| 5 | `0x718bcc` | **CAST** | `(unique, 0x1000002c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 6 | `0x718bd0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x28, 1)` | Integer inequality comparison (!=) |
| 7 | `0x718bd8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 8 | `0x718bd8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vehicle | (register, 0x4000, 8) | ? | — | 29 | 29 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vehicle | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x718bc8 | — |
| stmt_0 | StmtNode | load | 0x718bc8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x718bc8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000004, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x718bc8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000014, 8) (unique, 0x10000004, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x718bc8 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000014, 8), (const, 0x5a, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x718bcc | 4 |
| expr_9 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000002c, 1), (const, 0xf8, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x718bcc | 5 |
| expr_11 | ExprNode | (unique, 0x1000002c, 1) (unique, 0x4a100, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x718bd0 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x28, 1) | — | — |
| stmt_14 | StmtNode | return | 0x718bd8 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x718bd8 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x718bc8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x718bc8 | (unique, 0x10000004, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000004, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x718bc8 | (unique, 0x10000014, 8) = ptrsub((unique, 0x10000004, 8), (const, 0x0, 8)) | (unique, 0x10000014, 8) | (unique, 0x10000004, 8), (const, 0x0, 8) | inferred |
| 3 | 0x718bc8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000014, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000014, 8), (const, 0x5a, 8) | inferred |
| 4 | 0x718bcc | (unique, 0x24300, 1) = int_and((unique, 0x1000002c, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x1000002c, 1), (const, 0xf8, 1) | inferred |
| 5 | 0x718bcc | (unique, 0x1000002c, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000002c, 1) | (unique, 0x4a100, 1) | inferred |
| 6 | 0x718bd0 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x28, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x28, 1) | inferred |
| 7 | 0x718bd8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 8 | 0x718bd8 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x718bc8\n0x718bd8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x718bc8 | 0x718bd8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x718bc8\n0x718bdb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x718bc8 | 0x718bdb | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsVehicleHealthy["IsVehicleHealthy"]
    IsVehicleHealthy_caller["IsVehicleHealthy"]
    IsVehicleHealthy_caller --> IsVehicleHealthy
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsVehicleHealthy` | `CCarEnterExit` | `0x328600` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9453b0` | — | — | DATA | No | Yes |
| `0x32860c` | CCarEnterExit::IsVehicleHealthy | CCarEnterExit | COMPUTED_CALL | Yes | Yes |
| `0x8817f8` | — | — | INDIRECTION | No | Yes |
| `0x8f5af0` | — | — | DATA | No | Yes |

## Class Context: `CCarEnterExit`

```mermaid
classDiagram
    class CCarEnterExit {
        undefined ?
        GetNearestCarPassengerDoor()
        IsCarQuickJackPossible()
        RemoveGetInAnims()
        SetPedInCarDirect()
        IsRoomForPedToLeaveCar()
    }
    note "No inheritance relations found"
```

