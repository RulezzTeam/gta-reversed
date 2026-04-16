# Function: `AllocateTasks`

> **Qualified Name:** `CTaskAllocatorRetreat::AllocateTasks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x769740` |
| **Signature** | `void AllocateTasks(CTaskAllocatorRetreat * this, CPedGroupIntelligence * pGroupIntelligence)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskAllocatorRetreat` |
| **Class** | `CTaskAllocatorRetreat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x769740` .. `0x769743` |

## Function Metadata

**Comment:**

taskallocator.cpp:411
DWARF DIE: 10a69a6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AllocateTasks(CTaskAllocatorRetreat * this, CPedGroupIntelligence * pGroupIntelligence)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x769740
 * Qualified namespace: CTaskAllocatorRetreat
 * Class / struct (namespace): CTaskAllocatorRetreat
 * Signature: void AllocateTasks(CTaskAllocatorRetreat * this, CPedGroupIntelligence * pGroupIntelligence)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 * TYPE: CTaskAllocatorRetreat * | CTaskAllocatorRetreat
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* taskallocator.cpp:411
   DWARF DIE: 10a69a6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void AllocateTasks(CTaskAllocatorRetreat * this, CPedGroupIntelligence
   * pGroupIntelligence) */

void __thiscall
CTaskAllocatorRetreat::AllocateTasks
          (CTaskAllocatorRetreat *this,CPedGroupIntelligence *pGroupIntelligence)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x769740` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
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
| this | CTaskAllocatorRetreat * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x769740 | — |
| stmt_0 | StmtNode | return | 0x769740 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x769740 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x769740\n0x769740"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x769740 | 0x769740 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x769740\n0x769743"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x769740 | 0x769743 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pGroupIntelligence | CPedGroupIntelligence * |
| parameter | this | CTaskAllocatorRetreat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8845c8` | — | — | INDIRECTION | No | Yes |
| `0x901a98` | — | — | DATA | No | Yes |
| `0x93ba88` | — | — | DATA | No | Yes |

## Class Context: `CTaskAllocatorRetreat`

```mermaid
classDiagram
    class CTaskAllocatorRetreat {
        CTaskAllocator super_CTaskAllocator
        virtual AllocateTasks()
        virtual ~CTaskAllocatorRetreat()
        virtual GetType()
        virtual 0x0()
        virtual ~CTaskAllocator()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93ba68`
