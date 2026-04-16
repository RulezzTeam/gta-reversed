# Function: `GetType`

> **Qualified Name:** `CTaskAllocatorKillThreatsDriveby::GetType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76af08` |
| **Signature** | `int GetType(CTaskAllocatorKillThreatsDriveby * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskAllocatorKillThreatsDriveby` |
| **Class** | `CTaskAllocatorKillThreatsDriveby` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x76af08` .. `0x76af0f` |

## Function Metadata

**Comment:**

taskallocator.h:330
DWARF DIE: 10ab380
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetType(CTaskAllocatorKillThreatsDriveby * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76af08
 * Qualified namespace: CTaskAllocatorKillThreatsDriveby
 * Class / struct (namespace): CTaskAllocatorKillThreatsDriveby
 * Signature: int GetType(CTaskAllocatorKillThreatsDriveby * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskAllocatorKillThreatsDriveby * | CTaskAllocatorKillThreatsDriveby
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* taskallocator.h:330
   DWARF DIE: 10ab380
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetType(CTaskAllocatorKillThreatsDriveby * this) */

int __thiscall CTaskAllocatorKillThreatsDriveby::GetType(CTaskAllocatorKillThreatsDriveby *this)

{
  return 0xb;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76af0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x76af0c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |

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
| this | CTaskAllocatorKillThreatsDriveby * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76af08 | — |
| stmt_0 | StmtNode | return | 0x76af0c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x76af0c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0xb, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76af0c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x76af0c | (register, 0x4000, 4) = copy((const, 0xb, 4)) | (register, 0x4000, 4) | (const, 0xb, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x76af08\n0x76af0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76af08 | 0x76af0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x76af08\n0x76af0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76af08 | 0x76af0f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskAllocatorKillThreatsDriveby * |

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
| `0x8846d0` | — | — | INDIRECTION | No | Yes |
| `0x901ea8` | — | — | DATA | No | Yes |
| `0x93ba18` | — | — | DATA | No | Yes |

## Class Context: `CTaskAllocatorKillThreatsDriveby`

```mermaid
classDiagram
    class CTaskAllocatorKillThreatsDriveby {
        CTaskAllocator super_CTaskAllocator
        CPed * m_pThreatPed
        CTaskTimer m_timer
        CTaskAllocatorKillThreatsDriveby()
        CTaskAllocatorKillThreatsDriveby()
        virtual ~CTaskAllocatorKillThreatsDriveby()
        virtual ~CTaskAllocatorKillThreatsDriveby()
        virtual ProcessGroup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b9d8`
