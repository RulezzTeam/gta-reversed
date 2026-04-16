# Function: `GetLifeTime`

> **Qualified Name:** `CEventAcquaintancePed::GetLifeTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c1154` |
| **Signature** | `int GetLifeTime(CEventAcquaintancePed * this)` |
| **Return Type** | `int` |
| **Namespace** | `CEventAcquaintancePed` |
| **Class** | `CEventAcquaintancePed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x4c1154` .. `0x4c115b` |

## Function Metadata

**Comment:**

events.h:1436
DWARF DIE: 50465b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetLifeTime(CEventAcquaintancePed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c1154
 * Qualified namespace: CEventAcquaintancePed
 * Class / struct (namespace): CEventAcquaintancePed
 * Signature: int GetLifeTime(CEventAcquaintancePed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventAcquaintancePed * | CEventAcquaintancePed
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* events.h:1436
   DWARF DIE: 50465b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetLifeTime(CEventAcquaintancePed * this) */

int __thiscall CEventAcquaintancePed::GetLifeTime(CEventAcquaintancePed *this)

{
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c1158` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x4c1158` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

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
| this | CEventAcquaintancePed * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c1154 | — |
| stmt_0 | StmtNode | return | 0x4c1158 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c1158 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c1158 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x4c1158 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c1154\n0x4c1158"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c1154 | 0x4c1158 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c1154\n0x4c115b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c1154 | 0x4c115b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventAcquaintancePed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871638` | — | — | INDIRECTION | No | Yes |
| `0x8b37d0` | — | — | DATA | No | Yes |
| `0x92b788` | — | — | DATA | No | Yes |
| `0x932a10` | — | — | DATA | No | Yes |
| `0x932970` | — | — | DATA | No | Yes |
| `0x9328d0` | — | — | DATA | No | Yes |
| `0x932ab0` | — | — | DATA | No | Yes |
| `0x92db98` | — | — | DATA | No | Yes |
| `0x92e9b0` | — | — | DATA | No | Yes |

## Class Context: `CEventAcquaintancePed`

```mermaid
classDiagram
    class CEventAcquaintancePed {
        CEventEditableResponse super_CEventEditableResponse
        CPed * m_pAcquaintancePed
        CEventAcquaintancePed()
        ~CEventAcquaintancePed()
        virtual GetLifeTime()
        virtual GetSourceEntity()
        virtual CanBeInterruptedBySameEvent()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92db68`
