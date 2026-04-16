# Function: `AffectsPed`

> **Qualified Name:** `CEventSpecial::AffectsPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54e814` |
| **Signature** | `bool AffectsPed(CEventSpecial * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventSpecial` |
| **Class** | `CEventSpecial` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x54e814` .. `0x54e81b` |

## Function Metadata

**Comment:**

Events.h:2918
DWARF DIE: 7c5fca
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool AffectsPed(CEventSpecial * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54e814
 * Qualified namespace: CEventSpecial
 * Class / struct (namespace): CEventSpecial
 * Signature: bool AffectsPed(CEventSpecial * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventSpecial * | CEventSpecial
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:2918
   DWARF DIE: 7c5fca
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool AffectsPed(CEventSpecial * this, CPed * pPed) */

bool __thiscall CEventSpecial::AffectsPed(CEventSpecial *this,CPed *pPed)

{
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54e818` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x54e818` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventSpecial * | 1 |
| pPed | CPed * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54e814 | — |
| stmt_0 | StmtNode | return | 0x54e818 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x54e818 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54e818 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x54e818 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54e814\n0x54e818"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54e814 | 0x54e818 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54e814\n0x54e81b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54e814 | 0x54e81b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventSpecial * |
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
| `0x874fb8` | — | — | INDIRECTION | No | Yes |
| `0x8c1df0` | — | — | DATA | No | Yes |
| `0x92e390` | — | — | DATA | No | Yes |

## Class Context: `CEventSpecial`

```mermaid
classDiagram
    class CEventSpecial {
        CEventEditableResponse super_CEventEditableResponse
        CEventSpecial()
        virtual ~CEventSpecial()
        virtual GetEventType()
        virtual GetEventPriority()
        virtual GetLifeTime()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e350`
