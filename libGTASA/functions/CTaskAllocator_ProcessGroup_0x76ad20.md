# Function: `ProcessGroup`

> **Qualified Name:** `CTaskAllocator::ProcessGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76ad20` |
| **Signature** | `CTaskAllocator * ProcessGroup(CTaskAllocator * this, CPedGroupIntelligence * pGroupIntelligence)` |
| **Return Type** | `CTaskAllocator *` |
| **Namespace** | `CTaskAllocator` |
| **Class** | `CTaskAllocator` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x76ad20` .. `0x76ad27` |

## Function Metadata

**Comment:**

taskallocator.h:55
DWARF DIE: 10aaec1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CTaskAllocator * ProcessGroup(CTaskAllocator * this, CPedGroupIntelligence * pGroupIntelligence)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76ad20
 * Qualified namespace: CTaskAllocator
 * Class / struct (namespace): CTaskAllocator
 * Signature: CTaskAllocator * ProcessGroup(CTaskAllocator * this, CPedGroupIntelligence * pGroupIntelligence)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 * TYPE: CTaskAllocator * | CTaskAllocator
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* taskallocator.h:55
   DWARF DIE: 10aaec1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CTaskAllocator * ProcessGroup(CTaskAllocator * this,
   CPedGroupIntelligence * pGroupIntelligence) */

CTaskAllocator * __thiscall
CTaskAllocator::ProcessGroup(CTaskAllocator *this,CPedGroupIntelligence *pGroupIntelligence)

{
  return (CTaskAllocator *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76ad20` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x76ad24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pGroupIntelligence | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pGroupIntelligence | CPedGroupIntelligence * | 1 |
| this | CTaskAllocator * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskAllocator * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76ad20 | — |
| stmt_0 | StmtNode | assignment | 0x76ad20 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x76ad24 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76ad20 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x76ad24 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x76ad20\n0x76ad24"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76ad20 | 0x76ad24 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x76ad20\n0x76ad27"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76ad20 | 0x76ad27 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pGroupIntelligence | CPedGroupIntelligence * |
| parameter | this | CTaskAllocator * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884660` | — | — | INDIRECTION | No | Yes |
| `0x901d10` | — | — | DATA | No | Yes |
| `0x93b8e0` | — | — | DATA | No | Yes |
| `0x93ba48` | — | — | DATA | No | Yes |
| `0x93ba90` | — | — | DATA | No | Yes |
| `0x93bad8` | — | — | DATA | No | Yes |

## Class Context: `CTaskAllocator`

```mermaid
classDiagram
    class CTaskAllocator {
        _func_int * * _vptr$CTaskAllocator
        operator_new()
        operator_new()
        operator_delete()
        virtual IsFinished()
        virtual ~CTaskAllocator()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93ba20`
