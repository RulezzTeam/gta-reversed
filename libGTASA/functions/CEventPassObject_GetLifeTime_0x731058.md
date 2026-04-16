# Function: `GetLifeTime`

> **Qualified Name:** `CEventPassObject::GetLifeTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x731058` |
| **Signature** | `int GetLifeTime(CEventPassObject * this)` |
| **Return Type** | `int` |
| **Namespace** | `CEventPassObject` |
| **Class** | `CEventPassObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x731058` .. `0x73105f` |

## Function Metadata

**Comment:**

Events.h:2445
DWARF DIE: fa0b3c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetLifeTime(CEventPassObject * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x731058
 * Qualified namespace: CEventPassObject
 * Class / struct (namespace): CEventPassObject
 * Signature: int GetLifeTime(CEventPassObject * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventPassObject * | CEventPassObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:2445
   DWARF DIE: fa0b3c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetLifeTime(CEventPassObject * this) */

int __thiscall CEventPassObject::GetLifeTime(CEventPassObject *this)

{
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73105c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x73105c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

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
| this | CEventPassObject * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x731058 | — |
| stmt_0 | StmtNode | return | 0x73105c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x73105c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73105c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x73105c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x731058\n0x73105c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x731058 | 0x73105c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x731058\n0x73105f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x731058 | 0x73105f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventPassObject * |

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
| `0x882720` | — | — | INDIRECTION | No | Yes |
| `0x8f9950` | — | — | DATA | No | Yes |
| `0x938ea0` | — | — | DATA | No | Yes |

## Class Context: `CEventPassObject`

```mermaid
classDiagram
    class CEventPassObject {
        CEvent super_CEvent
        CPed * m_pPed
        bool8 m_isPasser
        virtual IsValid()
        virtual GetEventPriority()
        virtual ~CEventPassObject()
        virtual ~CEventPassObject()
        virtual GetEventType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938e70`
