# Function: `GetType`

> **Qualified Name:** `CTaskAllocatorKillOnFoot::GetType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76aef0` |
| **Signature** | `int GetType(CTaskAllocatorKillOnFoot * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskAllocatorKillOnFoot` |
| **Class** | `CTaskAllocatorKillOnFoot` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x76aef0` .. `0x76aef7` |

## Function Metadata

**Comment:**

taskallocator.h:148
DWARF DIE: 10ab311
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetType(CTaskAllocatorKillOnFoot * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76aef0
 * Qualified namespace: CTaskAllocatorKillOnFoot
 * Class / struct (namespace): CTaskAllocatorKillOnFoot
 * Signature: int GetType(CTaskAllocatorKillOnFoot * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskAllocatorKillOnFoot * | CTaskAllocatorKillOnFoot
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* taskallocator.h:148
   DWARF DIE: 10ab311
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetType(CTaskAllocatorKillOnFoot * this) */

int __thiscall CTaskAllocatorKillOnFoot::GetType(CTaskAllocatorKillOnFoot *this)

{
  return 4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76aef4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x76aef4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |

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
| this | CTaskAllocatorKillOnFoot * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76aef0 | — |
| stmt_0 | StmtNode | return | 0x76aef4 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x76aef4 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76aef4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x76aef4 | (register, 0x4000, 4) = copy((const, 0x4, 4)) | (register, 0x4000, 4) | (const, 0x4, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x76aef0\n0x76aef4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76aef0 | 0x76aef4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x76aef0\n0x76aef7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76aef0 | 0x76aef7 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskAllocatorKillOnFoot * |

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
| `0x8846b8` | — | — | INDIRECTION | No | Yes |
| `0x901e60` | — | — | DATA | No | Yes |
| `0x93b8f8` | — | — | DATA | No | Yes |

## Class Context: `CTaskAllocatorKillOnFoot`

```mermaid
classDiagram
    class CTaskAllocatorKillOnFoot {
        CTaskAllocator super_CTaskAllocator
        CPed * m_pTarget
        int m_GroupTargetID
        CTaskAllocatorKillOnFoot()
        virtual ~CTaskAllocatorKillOnFoot()
        virtual ~CTaskAllocatorKillOnFoot()
        virtual AllocateTasks()
        virtual GetType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b8b8`
