# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexEvasiveDiveAndGetUp::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x720b2c` |
| **Signature** | `int GetTaskType(CTaskComplexEvasiveDiveAndGetUp * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexEvasiveDiveAndGetUp` |
| **Class** | `CTaskComplexEvasiveDiveAndGetUp` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x720b2c` .. `0x720b33` |

## Function Metadata

**Comment:**

TaskCollisionResponse.h:219
DWARF DIE: f5b351
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexEvasiveDiveAndGetUp * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x720b2c
 * Qualified namespace: CTaskComplexEvasiveDiveAndGetUp
 * Class / struct (namespace): CTaskComplexEvasiveDiveAndGetUp
 * Signature: int GetTaskType(CTaskComplexEvasiveDiveAndGetUp * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexEvasiveDiveAndGetUp * | CTaskComplexEvasiveDiveAndGetUp
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.h:219
   DWARF DIE: f5b351
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexEvasiveDiveAndGetUp * this) */

int __thiscall CTaskComplexEvasiveDiveAndGetUp::GetTaskType(CTaskComplexEvasiveDiveAndGetUp *this)

{
  return 0x1f8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x720b30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x720b30` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1f8, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexEvasiveDiveAndGetUp * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x720b2c | — |
| stmt_0 | StmtNode | return | 0x720b30 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x720b30 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x1f8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x720b30 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x720b30 | (register, 0x4000, 4) = copy((const, 0x1f8, 4)) | (register, 0x4000, 4) | (const, 0x1f8, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x720b2c\n0x720b30"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x720b2c | 0x720b30 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x720b2c\n0x720b33"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x720b2c | 0x720b33 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexEvasiveDiveAndGetUp * |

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
| `0x881cf0` | — | — | INDIRECTION | No | Yes |
| `0x8f6f60` | — | — | DATA | No | Yes |
| `0x937ae0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexEvasiveDiveAndGetUp`

```mermaid
classDiagram
    class CTaskComplexEvasiveDiveAndGetUp {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iUnconsciousTime
        CVector m_vDiveDir
        bool m_bAchieveHeadingFirst
        CTaskComplexEvasiveDiveAndGetUp()
        CreateTask()
        CTaskComplexEvasiveDiveAndGetUp()
        CreateTask()
        CTaskComplexEvasiveDiveAndGetUp()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937aa8`
