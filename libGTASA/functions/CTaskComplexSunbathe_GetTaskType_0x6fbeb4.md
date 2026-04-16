# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexSunbathe::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fbeb4` |
| **Signature** | `int GetTaskType(CTaskComplexSunbathe * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexSunbathe` |
| **Class** | `CTaskComplexSunbathe` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6fbeb4` .. `0x6fbebb` |

## Function Metadata

**Comment:**

TaskBasic.h:1669
DWARF DIE: ee8f13
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexSunbathe * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fbeb4
 * Qualified namespace: CTaskComplexSunbathe
 * Class / struct (namespace): CTaskComplexSunbathe
 * Signature: int GetTaskType(CTaskComplexSunbathe * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexSunbathe * | CTaskComplexSunbathe
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* TaskBasic.h:1669
   DWARF DIE: ee8f13
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexSunbathe * this) */

int __thiscall CTaskComplexSunbathe::GetTaskType(CTaskComplexSunbathe *this)

{
  return 0x1a1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fbeb8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6fbeb8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1a1, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexSunbathe * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fbeb4 | — |
| stmt_0 | StmtNode | return | 0x6fbeb8 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6fbeb8 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x1a1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fbeb8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6fbeb8 | (register, 0x4000, 4) = copy((const, 0x1a1, 4)) | (register, 0x4000, 4) | (const, 0x1a1, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fbeb4\n0x6fbeb8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fbeb4 | 0x6fbeb8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fbeb4\n0x6fbebb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fbeb4 | 0x6fbebb | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexSunbathe * |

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
| `0x880328` | — | — | INDIRECTION | No | Yes |
| `0x8f06d8` | — | — | DATA | No | Yes |
| `0x934da0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexSunbathe`

```mermaid
classDiagram
    class CTaskComplexSunbathe {
        CTaskComplex super_CTaskComplex
        bool m_bStartStanding
        bool m_bBathing
        bool m_bBeachAnimsReferenced
        bool m_bSunbatheAnimsReferenced
        CTaskComplexSunbathe()
        CanSunbathe()
        CTaskComplexSunbathe()
        CTaskComplexSunbathe()
        virtual ~CTaskComplexSunbathe()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934d68`
