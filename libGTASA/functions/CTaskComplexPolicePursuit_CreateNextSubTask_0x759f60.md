# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexPolicePursuit::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x759f60` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexPolicePursuit * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexPolicePursuit` |
| **Class** | `CTaskComplexPolicePursuit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x759f60` .. `0x759f67` |

## Function Metadata

**Comment:**

TaskPolice.cpp:1015
DWARF DIE: 104db9d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexPolicePursuit * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x759f60
 * Qualified namespace: CTaskComplexPolicePursuit
 * Class / struct (namespace): CTaskComplexPolicePursuit
 * Signature: CTask * CreateNextSubTask(CTaskComplexPolicePursuit * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexPolicePursuit * | CTaskComplexPolicePursuit
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPolice.cpp:1015
   DWARF DIE: 104db9d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexPolicePursuit * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexPolicePursuit::CreateNextSubTask(CTaskComplexPolicePursuit *this,CPed *pPed)

{
  return (CTask *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x759f60` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x759f64` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexPolicePursuit * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexPolicePursuit * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x759f60 | — |
| stmt_0 | StmtNode | assignment | 0x759f60 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x759f64 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x759f60 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x759f64 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x759f60\n0x759f64"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x759f60 | 0x759f64 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x759f60\n0x759f67"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x759f60 | 0x759f67 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexPolicePursuit * |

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
| `0x883d60` | — | — | INDIRECTION | No | Yes |
| `0x8ff748` | — | — | DATA | No | Yes |
| `0x93aeb0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexPolicePursuit`

```mermaid
classDiagram
    class CTaskComplexPolicePursuit {
        CTaskComplex super_CTaskComplex
        uint8:1 m_bRoadBlockCop
        uint8:1 m_bPlayerInCullZone
        uint8:1 m_bCouldJoinPursuit
        CPed * m_pCopPed
        CTaskComplexPolicePursuit()
        CTaskComplexPolicePursuit()
        virtual ~CTaskComplexPolicePursuit()
        ClearPursuit()
        virtual ~CTaskComplexPolicePursuit()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93ae50`
