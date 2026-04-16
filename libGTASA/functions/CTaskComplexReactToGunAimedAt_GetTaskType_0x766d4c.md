# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexReactToGunAimedAt::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x766d4c` |
| **Signature** | `int GetTaskType(CTaskComplexReactToGunAimedAt * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexReactToGunAimedAt` |
| **Class** | `CTaskComplexReactToGunAimedAt` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x766d4c` .. `0x766d53` |

## Function Metadata

**Comment:**

TaskThreatResponse.h:75
DWARF DIE: 108d9bd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexReactToGunAimedAt * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x766d4c
 * Qualified namespace: CTaskComplexReactToGunAimedAt
 * Class / struct (namespace): CTaskComplexReactToGunAimedAt
 * Signature: int GetTaskType(CTaskComplexReactToGunAimedAt * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexReactToGunAimedAt * | CTaskComplexReactToGunAimedAt
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskThreatResponse.h:75
   DWARF DIE: 108d9bd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexReactToGunAimedAt * this) */

int __thiscall CTaskComplexReactToGunAimedAt::GetTaskType(CTaskComplexReactToGunAimedAt *this)

{
  return 0x259;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x766d50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x766d50` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x259, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexReactToGunAimedAt * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x766d4c | — |
| stmt_0 | StmtNode | return | 0x766d50 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x766d50 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x259, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x766d50 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x766d50 | (register, 0x4000, 4) = copy((const, 0x259, 4)) | (register, 0x4000, 4) | (const, 0x259, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x766d4c\n0x766d50"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x766d4c | 0x766d50 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x766d4c\n0x766d53"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x766d4c | 0x766d53 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexReactToGunAimedAt * |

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
| `0x884450` | — | — | INDIRECTION | No | Yes |
| `0x901438` | — | — | DATA | No | Yes |
| `0x93b788` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexReactToGunAimedAt`

```mermaid
classDiagram
    class CTaskComplexReactToGunAimedAt {
        CTaskComplex super_CTaskComplex
        CPed * m_pAggressorPed
        CTaskTimer m_timer
        CTaskComplexReactToGunAimedAt()
        CTaskComplexReactToGunAimedAt()
        virtual ~CTaskComplexReactToGunAimedAt()
        virtual ~CTaskComplexReactToGunAimedAt()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b750`
