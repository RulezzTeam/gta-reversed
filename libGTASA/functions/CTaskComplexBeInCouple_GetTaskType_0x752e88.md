# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexBeInCouple::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x752e88` |
| **Signature** | `int GetTaskType(CTaskComplexBeInCouple * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexBeInCouple` |
| **Class** | `CTaskComplexBeInCouple` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x752e88` .. `0x752e8f` |

## Function Metadata

**Comment:**

TaskPartner.h:519
DWARF DIE: 101d002
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexBeInCouple * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x752e88
 * Qualified namespace: CTaskComplexBeInCouple
 * Class / struct (namespace): CTaskComplexBeInCouple
 * Signature: int GetTaskType(CTaskComplexBeInCouple * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexBeInCouple * | CTaskComplexBeInCouple
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPartner.h:519
   DWARF DIE: 101d002
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexBeInCouple * this) */

int __thiscall CTaskComplexBeInCouple::GetTaskType(CTaskComplexBeInCouple *this)

{
  return 0x4bf;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x752e8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x752e8c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4bf, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexBeInCouple * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x752e88 | — |
| stmt_0 | StmtNode | return | 0x752e8c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x752e8c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x4bf, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x752e8c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x752e8c | (register, 0x4000, 4) = copy((const, 0x4bf, 4)) | (register, 0x4000, 4) | (const, 0x4bf, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x752e88\n0x752e8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x752e88 | 0x752e8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x752e88\n0x752e8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x752e88 | 0x752e8f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexBeInCouple * |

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
| `0x883bc0` | — | — | INDIRECTION | No | Yes |
| `0x8fefe0` | — | — | DATA | No | Yes |
| `0x93ac60` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexBeInCouple`

```mermaid
classDiagram
    class CTaskComplexBeInCouple {
        CTaskComplex super_CTaskComplex
        anon_enum_32 PartnerType_e
        CPed * m_pPed
        bool8 m_isLeader
        bool8 m_holdHands
        CTaskComplexBeInCouple()
        CTaskComplexBeInCouple()
        virtual ~CTaskComplexBeInCouple()
        virtual ~CTaskComplexBeInCouple()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93ac28`
