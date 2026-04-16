# Function: `GetTaskType`

> **Qualified Name:** `CTaskSimpleWaitUntilPedIsOutCar::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x717414` |
| **Signature** | `int GetTaskType(CTaskSimpleWaitUntilPedIsOutCar * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskSimpleWaitUntilPedIsOutCar` |
| **Class** | `CTaskSimpleWaitUntilPedIsOutCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x717414` .. `0x71741b` |

## Function Metadata

**Comment:**

TaskCarAccessories.h:1664
DWARF DIE: f32461
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskSimpleWaitUntilPedIsOutCar * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x717414
 * Qualified namespace: CTaskSimpleWaitUntilPedIsOutCar
 * Class / struct (namespace): CTaskSimpleWaitUntilPedIsOutCar
 * Signature: int GetTaskType(CTaskSimpleWaitUntilPedIsOutCar * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleWaitUntilPedIsOutCar * | CTaskSimpleWaitUntilPedIsOutCar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.h:1664
   DWARF DIE: f32461
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskSimpleWaitUntilPedIsOutCar * this) */

int __thiscall CTaskSimpleWaitUntilPedIsOutCar::GetTaskType(CTaskSimpleWaitUntilPedIsOutCar *this)

{
  return 0x33d;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x717418` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x717418` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x33d, 4)` | Direct copy/assignment of a value |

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
| this | CTaskSimpleWaitUntilPedIsOutCar * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x717414 | — |
| stmt_0 | StmtNode | return | 0x717418 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x717418 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x33d, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x717418 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x717418 | (register, 0x4000, 4) = copy((const, 0x33d, 4)) | (register, 0x4000, 4) | (const, 0x33d, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x717414\n0x717418"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x717414 | 0x717418 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x717414\n0x71741b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x717414 | 0x71741b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleWaitUntilPedIsOutCar * |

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
| `0x881760` | — | — | INDIRECTION | No | Yes |
| `0x8f5878` | — | — | DATA | No | Yes |
| `0x937860` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleWaitUntilPedIsOutCar`

```mermaid
classDiagram
    class CTaskSimpleWaitUntilPedIsOutCar {
        CTaskSimple super_CTaskSimple
        CPed * m_pTargetPed
        bool m_bFirstTime
        CVector m_vDir
        CTaskSimpleWaitUntilPedIsOutCar()
        CTaskSimpleWaitUntilPedIsOutCar()
        virtual ~CTaskSimpleWaitUntilPedIsOutCar()
        virtual ~CTaskSimpleWaitUntilPedIsOutCar()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937828`
