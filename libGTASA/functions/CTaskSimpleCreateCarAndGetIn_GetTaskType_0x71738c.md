# Function: `GetTaskType`

> **Qualified Name:** `CTaskSimpleCreateCarAndGetIn::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71738c` |
| **Signature** | `int GetTaskType(CTaskSimpleCreateCarAndGetIn * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskSimpleCreateCarAndGetIn` |
| **Class** | `CTaskSimpleCreateCarAndGetIn` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x71738c` .. `0x717393` |

## Function Metadata

**Comment:**

TaskCarAccessories.h:1626
DWARF DIE: f3236c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskSimpleCreateCarAndGetIn * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71738c
 * Qualified namespace: CTaskSimpleCreateCarAndGetIn
 * Class / struct (namespace): CTaskSimpleCreateCarAndGetIn
 * Signature: int GetTaskType(CTaskSimpleCreateCarAndGetIn * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleCreateCarAndGetIn * | CTaskSimpleCreateCarAndGetIn
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.h:1626
   DWARF DIE: f3236c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskSimpleCreateCarAndGetIn * this) */

int __thiscall CTaskSimpleCreateCarAndGetIn::GetTaskType(CTaskSimpleCreateCarAndGetIn *this)

{
  return 0x340;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x717390` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x717390` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x340, 4)` | Direct copy/assignment of a value |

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
| this | CTaskSimpleCreateCarAndGetIn * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71738c | — |
| stmt_0 | StmtNode | return | 0x717390 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x717390 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x340, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x717390 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x717390 | (register, 0x4000, 4) = copy((const, 0x340, 4)) | (register, 0x4000, 4) | (const, 0x340, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x71738c\n0x717390"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71738c | 0x717390 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x71738c\n0x717393"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71738c | 0x717393 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCreateCarAndGetIn * |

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
| `0x881748` | — | — | INDIRECTION | No | Yes |
| `0x8f5828` | — | — | DATA | No | Yes |
| `0x9377f8` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleCreateCarAndGetIn`

```mermaid
classDiagram
    class CTaskSimpleCreateCarAndGetIn {
        CTaskSimple super_CTaskSimple
        CVector m_vPedPos
        int m_iDesiredCarModel
        CVehicle * m_pVehicle
        CVector m_vPos
        CTaskSimpleCreateCarAndGetIn()
        CTaskSimpleCreateCarAndGetIn()
        virtual ~CTaskSimpleCreateCarAndGetIn()
        virtual ~CTaskSimpleCreateCarAndGetIn()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9377c0`
