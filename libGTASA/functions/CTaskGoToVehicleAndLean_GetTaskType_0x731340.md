# Function: `GetTaskType`

> **Qualified Name:** `CTaskGoToVehicleAndLean::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x731340` |
| **Signature** | `int GetTaskType(CTaskGoToVehicleAndLean * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskGoToVehicleAndLean` |
| **Class** | `CTaskGoToVehicleAndLean` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x731340` .. `0x731347` |

## Function Metadata

**Comment:**

TaskGangs.h:573
DWARF DIE: fa11d3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskGoToVehicleAndLean * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x731340
 * Qualified namespace: CTaskGoToVehicleAndLean
 * Class / struct (namespace): CTaskGoToVehicleAndLean
 * Signature: int GetTaskType(CTaskGoToVehicleAndLean * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskGoToVehicleAndLean * | CTaskGoToVehicleAndLean
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.h:573
   DWARF DIE: fa11d3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskGoToVehicleAndLean * this) */

int __thiscall CTaskGoToVehicleAndLean::GetTaskType(CTaskGoToVehicleAndLean *this)

{
  return 0x4c0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x731344` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x731344` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4c0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskGoToVehicleAndLean * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x731340 | — |
| stmt_0 | StmtNode | return | 0x731344 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x731344 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x4c0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x731344 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x731344 | (register, 0x4000, 4) = copy((const, 0x4c0, 4)) | (register, 0x4000, 4) | (const, 0x4c0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x731340\n0x731344"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x731340 | 0x731344 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x731340\n0x731347"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x731340 | 0x731347 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskGoToVehicleAndLean * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8827a8` | — | — | INDIRECTION | No | Yes |
| `0x8f9b20` | — | — | DATA | No | Yes |
| `0x938bc8` | — | — | DATA | No | Yes |

## Class Context: `CTaskGoToVehicleAndLean`

```mermaid
classDiagram
    class CTaskGoToVehicleAndLean {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pVehicle
        int32 m_time
        bool8 m_animsReferenced
        bool8 m_onRHS
        CTaskGoToVehicleAndLean()
        ~CTaskGoToVehicleAndLean()
        CTaskGoToVehicleAndLean()
        virtual ~CTaskGoToVehicleAndLean()
        virtual ~CTaskGoToVehicleAndLean()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938b90`
