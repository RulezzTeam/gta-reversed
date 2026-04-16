# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexPlayHandSignalAnim::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d8c7c` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexPlayHandSignalAnim * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexPlayHandSignalAnim` |
| **Class** | `CTaskComplexPlayHandSignalAnim` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6d8c7c` .. `0x6d8c83` |

## Function Metadata

**Comment:**

TaskAnims.cpp:910
DWARF DIE: e8be4f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexPlayHandSignalAnim * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d8c7c
 * Qualified namespace: CTaskComplexPlayHandSignalAnim
 * Class / struct (namespace): CTaskComplexPlayHandSignalAnim
 * Signature: CTask * CreateNextSubTask(CTaskComplexPlayHandSignalAnim * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexPlayHandSignalAnim * | CTaskComplexPlayHandSignalAnim
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAnims.cpp:910
   DWARF DIE: e8be4f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexPlayHandSignalAnim * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexPlayHandSignalAnim::CreateNextSubTask(CTaskComplexPlayHandSignalAnim *this,CPed *pPed)

{
  return (CTask *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d8c7c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x6d8c80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexPlayHandSignalAnim * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexPlayHandSignalAnim * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d8c7c | — |
| stmt_0 | StmtNode | assignment | 0x6d8c7c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x6d8c80 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d8c7c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x6d8c80 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d8c7c\n0x6d8c80"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d8c7c | 0x6d8c80 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d8c7c\n0x6d8c83"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d8c7c | 0x6d8c83 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexPlayHandSignalAnim * |
| parameter | pPed | CPed * |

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
| `0x87eb80` | — | — | INDIRECTION | No | Yes |
| `0x8ea6b0` | — | — | DATA | No | Yes |
| `0x9337e0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexPlayHandSignalAnim`

```mermaid
classDiagram
    class CTaskComplexPlayHandSignalAnim {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexPlayHandSignalAnim()
        CreateTask()
        CreateTask()
        CTaskComplexPlayHandSignalAnim()
        virtual ~CTaskComplexPlayHandSignalAnim()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933780`
