# Function: `AllocateTasks`

> **Qualified Name:** `CTaskAllocatorPlayerCommandRetreat::AllocateTasks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x769a74` |
| **Signature** | `void AllocateTasks(CTaskAllocatorPlayerCommandRetreat * this, CPedGroupIntelligence * pGroupIntelligence)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskAllocatorPlayerCommandRetreat` |
| **Class** | `CTaskAllocatorPlayerCommandRetreat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x769a74` .. `0x769a77` |

## Function Metadata

**Comment:**

taskallocator.cpp:482
DWARF DIE: 10a6b8d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AllocateTasks(CTaskAllocatorPlayerCommandRetreat * this, CPedGroupIntelligence * pGroupIntelligence)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x769a74
 * Qualified namespace: CTaskAllocatorPlayerCommandRetreat
 * Class / struct (namespace): CTaskAllocatorPlayerCommandRetreat
 * Signature: void AllocateTasks(CTaskAllocatorPlayerCommandRetreat * this, CPedGroupIntelligence * pGroupIntelligence)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 * TYPE: CTaskAllocatorPlayerCommandRetreat * | CTaskAllocatorPlayerCommandRetreat
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* taskallocator.cpp:482
   DWARF DIE: 10a6b8d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void AllocateTasks(CTaskAllocatorPlayerCommandRetreat * this,
   CPedGroupIntelligence * pGroupIntelligence) */

void __thiscall
CTaskAllocatorPlayerCommandRetreat::AllocateTasks
          (CTaskAllocatorPlayerCommandRetreat *this,CPedGroupIntelligence *pGroupIntelligence)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x769a74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskAllocatorPlayerCommandRetreat * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x769a74 | — |
| stmt_0 | StmtNode | return | 0x769a74 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x769a74 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x769a74\n0x769a74"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x769a74 | 0x769a74 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x769a74\n0x769a77"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x769a74 | 0x769a77 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pGroupIntelligence | CPedGroupIntelligence * |
| parameter | this | CTaskAllocatorPlayerCommandRetreat * |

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
| `0x8845e8` | — | — | INDIRECTION | No | Yes |
| `0x901b28` | — | — | DATA | No | Yes |
| `0x93bad0` | — | — | DATA | No | Yes |

## Class Context: `CTaskAllocatorPlayerCommandRetreat`

```mermaid
classDiagram
    class CTaskAllocatorPlayerCommandRetreat {
        CTaskAllocatorRetreat super_CTaskAllocatorRetreat
        virtual AllocateTasks()
        virtual ~CTaskAllocatorPlayerCommandRetreat()
        virtual GetType()
        virtual 0x0()
        virtual ~CTaskAllocator()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bab0`
