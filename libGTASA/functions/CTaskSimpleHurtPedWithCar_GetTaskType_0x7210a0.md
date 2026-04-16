# Function: `GetTaskType`

> **Qualified Name:** `CTaskSimpleHurtPedWithCar::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7210a0` |
| **Signature** | `int GetTaskType(CTaskSimpleHurtPedWithCar * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskSimpleHurtPedWithCar` |
| **Class** | `CTaskSimpleHurtPedWithCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x7210a0` .. `0x7210a7` |

## Function Metadata

**Comment:**

TaskCollisionResponse.h:390
DWARF DIE: f5b877
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskSimpleHurtPedWithCar * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7210a0
 * Qualified namespace: CTaskSimpleHurtPedWithCar
 * Class / struct (namespace): CTaskSimpleHurtPedWithCar
 * Signature: int GetTaskType(CTaskSimpleHurtPedWithCar * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleHurtPedWithCar * | CTaskSimpleHurtPedWithCar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.h:390
   DWARF DIE: f5b877
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskSimpleHurtPedWithCar * this) */

int __thiscall CTaskSimpleHurtPedWithCar::GetTaskType(CTaskSimpleHurtPedWithCar *this)

{
  return 0x1fb;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7210a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x7210a4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1fb, 4)` | Direct copy/assignment of a value |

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
| this | CTaskSimpleHurtPedWithCar * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7210a0 | — |
| stmt_0 | StmtNode | return | 0x7210a4 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7210a4 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x1fb, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7210a4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x7210a4 | (register, 0x4000, 4) = copy((const, 0x1fb, 4)) | (register, 0x4000, 4) | (const, 0x1fb, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7210a0\n0x7210a4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7210a0 | 0x7210a4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7210a0\n0x7210a7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7210a0 | 0x7210a7 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleHurtPedWithCar * |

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
| `0x881d40` | — | — | INDIRECTION | No | Yes |
| `0x8f7098` | — | — | DATA | No | Yes |
| `0x937c38` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleHurtPedWithCar`

```mermaid
classDiagram
    class CTaskSimpleHurtPedWithCar {
        CTaskSimple super_CTaskSimple
        CVehicle * m_pVehicle
        float m_fImpulseMagnitude
        bool m_bWillKillPed
        CreateTask()
        CTaskSimpleHurtPedWithCar()
        CreateTask()
        CTaskSimpleHurtPedWithCar()
        virtual ~CTaskSimpleHurtPedWithCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937c00`
