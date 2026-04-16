# Function: `GetTaskType`

> **Qualified Name:** `CTaskSimpleCarAlign::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x716600` |
| **Signature** | `int GetTaskType(CTaskSimpleCarAlign * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskSimpleCarAlign` |
| **Class** | `CTaskSimpleCarAlign` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x716600` .. `0x716607` |

## Function Metadata

**Comment:**

TaskCarAccessories.h:144
DWARF DIE: f30ee2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskSimpleCarAlign * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x716600
 * Qualified namespace: CTaskSimpleCarAlign
 * Class / struct (namespace): CTaskSimpleCarAlign
 * Signature: int GetTaskType(CTaskSimpleCarAlign * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleCarAlign * | CTaskSimpleCarAlign
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.h:144
   DWARF DIE: f30ee2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskSimpleCarAlign * this) */

int __thiscall CTaskSimpleCarAlign::GetTaskType(CTaskSimpleCarAlign *this)

{
  return 0x321;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x716604` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x716604` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x321, 4)` | Direct copy/assignment of a value |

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
| this | CTaskSimpleCarAlign * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x716600 | — |
| stmt_0 | StmtNode | return | 0x716604 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x716604 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x321, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x716604 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x716604 | (register, 0x4000, 4) = copy((const, 0x321, 4)) | (register, 0x4000, 4) | (const, 0x321, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x716600\n0x716604"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x716600 | 0x716604 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x716600\n0x716607"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x716600 | 0x716607 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarAlign * |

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
| `0x881560` | — | — | INDIRECTION | No | Yes |
| `0x8f5110` | — | — | DATA | No | Yes |
| `0x936cc0` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleCarAlign`

```mermaid
classDiagram
    class CTaskSimpleCarAlign {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskSimpleCarAlign()
        CTaskSimpleCarAlign()
        virtual ~CTaskSimpleCarAlign()
        virtual ~CTaskSimpleCarAlign()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936c88`
