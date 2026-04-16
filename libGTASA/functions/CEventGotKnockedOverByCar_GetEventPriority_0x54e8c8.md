# Function: `GetEventPriority`

> **Qualified Name:** `CEventGotKnockedOverByCar::GetEventPriority`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54e8c8` |
| **Signature** | `int GetEventPriority(CEventGotKnockedOverByCar * this)` |
| **Return Type** | `int` |
| **Namespace** | `CEventGotKnockedOverByCar` |
| **Class** | `CEventGotKnockedOverByCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x54e8c8` .. `0x54e8cf` |

## Function Metadata

**Comment:**

Events.h:3569
DWARF DIE: 7c6181
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetEventPriority(CEventGotKnockedOverByCar * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54e8c8
 * Qualified namespace: CEventGotKnockedOverByCar
 * Class / struct (namespace): CEventGotKnockedOverByCar
 * Signature: int GetEventPriority(CEventGotKnockedOverByCar * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventGotKnockedOverByCar * | CEventGotKnockedOverByCar
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:3569
   DWARF DIE: 7c6181
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetEventPriority(CEventGotKnockedOverByCar * this) */

int __thiscall CEventGotKnockedOverByCar::GetEventPriority(CEventGotKnockedOverByCar *this)

{
  return 0x25;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54e8cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x54e8cc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x25, 4)` | Direct copy/assignment of a value |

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
| this | CEventGotKnockedOverByCar * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54e8c8 | — |
| stmt_0 | StmtNode | return | 0x54e8cc | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x54e8cc | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x25, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54e8cc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x54e8cc | (register, 0x4000, 4) = copy((const, 0x25, 4)) | (register, 0x4000, 4) | (const, 0x25, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54e8c8\n0x54e8cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54e8c8 | 0x54e8cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54e8c8\n0x54e8cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54e8c8 | 0x54e8cf | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventGotKnockedOverByCar * |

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
| `0x874fd0` | — | — | INDIRECTION | No | Yes |
| `0x8c1e38` | — | — | DATA | No | Yes |
| `0x92e418` | — | — | DATA | No | Yes |

## Class Context: `CEventGotKnockedOverByCar`

```mermaid
classDiagram
    class CEventGotKnockedOverByCar {
        CEventEditableResponse super_CEventEditableResponse
        CVehicle * m_pVehicle
        CEventGotKnockedOverByCar()
        ~CEventGotKnockedOverByCar()
        CEventGotKnockedOverByCar()
        virtual ~CEventGotKnockedOverByCar()
        virtual ~CEventGotKnockedOverByCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e3f0`
