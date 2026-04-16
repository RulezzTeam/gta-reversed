# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexDestroyCarMelee::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ef290` |
| **Signature** | `int GetTaskType(CTaskComplexDestroyCarMelee * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexDestroyCarMelee` |
| **Class** | `CTaskComplexDestroyCarMelee` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6ef290` .. `0x6ef297` |

## Function Metadata

**Comment:**

TaskAttack.h:1106
DWARF DIE: ebdb63
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexDestroyCarMelee * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ef290
 * Qualified namespace: CTaskComplexDestroyCarMelee
 * Class / struct (namespace): CTaskComplexDestroyCarMelee
 * Signature: int GetTaskType(CTaskComplexDestroyCarMelee * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexDestroyCarMelee * | CTaskComplexDestroyCarMelee
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.h:1106
   DWARF DIE: ebdb63
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexDestroyCarMelee * this) */

int __thiscall CTaskComplexDestroyCarMelee::GetTaskType(CTaskComplexDestroyCarMelee *this)

{
  return 0x3ec;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ef294` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6ef294` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3ec, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexDestroyCarMelee * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ef290 | — |
| stmt_0 | StmtNode | return | 0x6ef294 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ef294 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x3ec, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ef294 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6ef294 | (register, 0x4000, 4) = copy((const, 0x3ec, 4)) | (register, 0x4000, 4) | (const, 0x3ec, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ef290\n0x6ef294"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ef290 | 0x6ef294 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ef290\n0x6ef297"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ef290 | 0x6ef297 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexDestroyCarMelee * |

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
| `0x87f470` | — | — | INDIRECTION | No | Yes |
| `0x8ecdb0` | — | — | DATA | No | Yes |
| `0x933f78` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexDestroyCarMelee`

```mermaid
classDiagram
    class CTaskComplexDestroyCarMelee {
        CTaskComplex super_CTaskComplex
        bool m_bAbortAtLeisure
        bool m_bNewTarget
        CVehicle * m_pTargetVehicle
        CVector m_vecTargetPos
        CTaskComplexDestroyCarMelee()
        virtual ~CTaskComplexDestroyCarMelee()
        virtual ~CTaskComplexDestroyCarMelee()
        virtual MakeAbortable()
        virtual CreateFirstSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933f40`
