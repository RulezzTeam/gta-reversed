# Function: `GetEventPriority`

> **Qualified Name:** `CEventPlayerCommandToGroupGather::GetEventPriority`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c99ac` |
| **Signature** | `int GetEventPriority(CEventPlayerCommandToGroupGather * this)` |
| **Return Type** | `int` |
| **Namespace** | `CEventPlayerCommandToGroupGather` |
| **Class** | `CEventPlayerCommandToGroupGather` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6c99ac` .. `0x6c99b3` |

## Function Metadata

**Comment:**

Events.h:3547
DWARF DIE: e0eff1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetEventPriority(CEventPlayerCommandToGroupGather * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c99ac
 * Qualified namespace: CEventPlayerCommandToGroupGather
 * Class / struct (namespace): CEventPlayerCommandToGroupGather
 * Signature: int GetEventPriority(CEventPlayerCommandToGroupGather * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventPlayerCommandToGroupGather * | CEventPlayerCommandToGroupGather
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventPlayerCommandToGroup": ignoring overlapping field "m_iType" */
/* Events.h:3547
   DWARF DIE: e0eff1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetEventPriority(CEventPlayerCommandToGroupGather * this) */

int __thiscall
CEventPlayerCommandToGroupGather::GetEventPriority(CEventPlayerCommandToGroupGather *this)

{
  return 0x2d;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c99b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6c99b0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2d, 4)` | Direct copy/assignment of a value |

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
| this | CEventPlayerCommandToGroupGather * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c99ac | — |
| stmt_0 | StmtNode | return | 0x6c99b0 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c99b0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x2d, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c99b0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6c99b0 | (register, 0x4000, 4) = copy((const, 0x2d, 4)) | (register, 0x4000, 4) | (const, 0x2d, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6c99ac\n0x6c99b0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c99ac | 0x6c99b0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6c99ac\n0x6c99b3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c99ac | 0x6c99b3 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventPlayerCommandToGroupGather * |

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
| `0x87e218` | — | — | INDIRECTION | No | Yes |
| `0x8e75c0` | — | — | DATA | No | Yes |
| `0x933328` | — | — | DATA | No | Yes |

## Class Context: `CEventPlayerCommandToGroupGather`

```mermaid
classDiagram
    class CEventPlayerCommandToGroupGather {
        CEventPlayerCommandToGroup super_CEventPlayerCommandToGroup
        virtual GetEventPriority()
        virtual ~CEventPlayerCommandToGroupGather()
        virtual GetEventType()
        virtual CloneEditable()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933300`
