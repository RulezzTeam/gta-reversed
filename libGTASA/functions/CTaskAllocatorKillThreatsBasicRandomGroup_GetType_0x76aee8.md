# Function: `GetType`

> **Qualified Name:** `CTaskAllocatorKillThreatsBasicRandomGroup::GetType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76aee8` |
| **Signature** | `int GetType(CTaskAllocatorKillThreatsBasicRandomGroup * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskAllocatorKillThreatsBasicRandomGroup` |
| **Class** | `CTaskAllocatorKillThreatsBasicRandomGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x76aee8` .. `0x76aeef` |

## Function Metadata

**Comment:**

taskallocator.h:314
DWARF DIE: 10ab2ec
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetType(CTaskAllocatorKillThreatsBasicRandomGroup * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76aee8
 * Qualified namespace: CTaskAllocatorKillThreatsBasicRandomGroup
 * Class / struct (namespace): CTaskAllocatorKillThreatsBasicRandomGroup
 * Signature: int GetType(CTaskAllocatorKillThreatsBasicRandomGroup * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskAllocatorKillThreatsBasicRandomGroup * | CTaskAllocatorKillThreatsBasicRandomGroup
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* taskallocator.h:314
   DWARF DIE: 10ab2ec
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetType(CTaskAllocatorKillThreatsBasicRandomGroup * this) */

int __thiscall
CTaskAllocatorKillThreatsBasicRandomGroup::GetType(CTaskAllocatorKillThreatsBasicRandomGroup *this)

{
  return 10;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76aeec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x76aeec` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |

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
| this | CTaskAllocatorKillThreatsBasicRandomGroup * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76aee8 | — |
| stmt_0 | StmtNode | return | 0x76aeec | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x76aeec | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0xa, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76aeec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x76aeec | (register, 0x4000, 4) = copy((const, 0xa, 4)) | (register, 0x4000, 4) | (const, 0xa, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x76aee8\n0x76aeec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76aee8 | 0x76aeec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x76aee8\n0x76aeef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76aee8 | 0x76aeef | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskAllocatorKillThreatsBasicRandomG... |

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
| `0x8846b0` | — | — | INDIRECTION | No | Yes |
| `0x901e48` | — | — | DATA | No | Yes |
| `0x93bb38` | — | — | DATA | No | Yes |

## Class Context: `CTaskAllocatorKillThreatsBasicRandomGroup`

```mermaid
classDiagram
    class CTaskAllocatorKillThreatsBasicRandomGroup {
        CTaskAllocatorKillThreatsBasic super_CTaskAllocatorKillThreatsBasic
        virtual AllocateTasks()
        virtual ~CTaskAllocatorKillThreatsBasicRandomGroup()
        virtual GetType()
        virtual 0x0()
        virtual ~CTaskAllocatorKillThreatsBasic()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93baf8`
