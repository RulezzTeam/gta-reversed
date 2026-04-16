# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexKillPedOnFootStealth::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6eebcc` |
| **Signature** | `int GetTaskType(CTaskComplexKillPedOnFootStealth * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexKillPedOnFootStealth` |
| **Class** | `CTaskComplexKillPedOnFootStealth` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6eebcc` .. `0x6eebd3` |

## Function Metadata

**Comment:**

TaskAttack.h:919
DWARF DIE: ebd391
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexKillPedOnFootStealth * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6eebcc
 * Qualified namespace: CTaskComplexKillPedOnFootStealth
 * Class / struct (namespace): CTaskComplexKillPedOnFootStealth
 * Signature: int GetTaskType(CTaskComplexKillPedOnFootStealth * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexKillPedOnFootStealth * | CTaskComplexKillPedOnFootStealth
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskComplexKillPedOnFootStealth": ignoring overlapping field
   "m_vecLastPositionSeen" */
/* TaskAttack.h:919
   DWARF DIE: ebd391
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexKillPedOnFootStealth * this) */

int __thiscall CTaskComplexKillPedOnFootStealth::GetTaskType(CTaskComplexKillPedOnFootStealth *this)

{
  return 0x404;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6eebd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6eebd0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x404, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexKillPedOnFootStealth * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6eebcc | — |
| stmt_0 | StmtNode | return | 0x6eebd0 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6eebd0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x404, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6eebd0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6eebd0 | (register, 0x4000, 4) = copy((const, 0x404, 4)) | (register, 0x4000, 4) | (const, 0x404, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6eebcc\n0x6eebd0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6eebcc | 0x6eebd0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6eebcc\n0x6eebd3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6eebcc | 0x6eebd3 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexKillPedOnFootStealth * |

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
| `0x87f410` | — | — | INDIRECTION | No | Yes |
| `0x8ecc28` | — | — | DATA | No | Yes |
| `0x933d30` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexKillPedOnFootStealth`

```mermaid
classDiagram
    class CTaskComplexKillPedOnFootStealth {
        CTaskComplexKillPedOnFoot super_CTaskComplexKillPedOnFoot
        CVector m_vecLastPositionSeen
        int m_iCantSeePedStartTime
        undefined ?
        undefined ?
        CTaskComplexKillPedOnFootStealth()
        CTaskComplexKillPedOnFootStealth()
        virtual ~CTaskComplexKillPedOnFootStealth()
        virtual CreateNextSubTask()
        virtual CreateFirstSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933cf8`
