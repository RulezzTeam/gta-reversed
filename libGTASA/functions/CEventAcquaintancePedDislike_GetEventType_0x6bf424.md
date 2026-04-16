# Function: `GetEventType`

> **Qualified Name:** `CEventAcquaintancePedDislike::GetEventType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bf424` |
| **Signature** | `int GetEventType(CEventAcquaintancePedDislike * this)` |
| **Return Type** | `int` |
| **Namespace** | `CEventAcquaintancePedDislike` |
| **Class** | `CEventAcquaintancePedDislike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6bf424` .. `0x6bf42b` |

## Function Metadata

**Comment:**

Events.h:1525
DWARF DIE: deb32d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetEventType(CEventAcquaintancePedDislike * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bf424
 * Qualified namespace: CEventAcquaintancePedDislike
 * Class / struct (namespace): CEventAcquaintancePedDislike
 * Signature: int GetEventType(CEventAcquaintancePedDislike * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventAcquaintancePedDislike * | CEventAcquaintancePedDislike
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:1525
   DWARF DIE: deb32d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetEventType(CEventAcquaintancePedDislike * this) */

int __thiscall CEventAcquaintancePedDislike::GetEventType(CEventAcquaintancePedDislike *this)

{
  return 0x25;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bf428` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6bf428` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x25, 4)` | Direct copy/assignment of a value |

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
| this | CEventAcquaintancePedDislike * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bf424 | — |
| stmt_0 | StmtNode | return | 0x6bf428 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6bf428 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x25, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bf428 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6bf428 | (register, 0x4000, 4) = copy((const, 0x25, 4)) | (register, 0x4000, 4) | (const, 0x25, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bf424\n0x6bf428"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bf424 | 0x6bf428 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bf424\n0x6bf42b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bf424 | 0x6bf42b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventAcquaintancePedDislike * |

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
| `0x87dd58` | — | — | INDIRECTION | No | Yes |
| `0x8e6c70` | — | — | DATA | No | Yes |
| `0x932a00` | — | — | DATA | No | Yes |

## Class Context: `CEventAcquaintancePedDislike`

```mermaid
classDiagram
    class CEventAcquaintancePedDislike {
        CEventAcquaintancePed super_CEventAcquaintancePed
        virtual GetEventPriority()
        virtual ~CEventAcquaintancePedDislike()
        virtual GetEventType()
        virtual CloneEditable()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9329e0`
