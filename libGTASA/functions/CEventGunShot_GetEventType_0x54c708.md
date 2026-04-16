# Function: `GetEventType`

> **Qualified Name:** `CEventGunShot::GetEventType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54c708` |
| **Signature** | `int GetEventType(CEventGunShot * this)` |
| **Return Type** | `int` |
| **Namespace** | `CEventGunShot` |
| **Class** | `CEventGunShot` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x54c708` .. `0x54c70f` |

## Function Metadata

**Comment:**

Events.h:266
DWARF DIE: 7c1c03
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetEventType(CEventGunShot * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54c708
 * Qualified namespace: CEventGunShot
 * Class / struct (namespace): CEventGunShot
 * Signature: int GetEventType(CEventGunShot * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventGunShot * | CEventGunShot
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Events.h:266
   DWARF DIE: 7c1c03
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetEventType(CEventGunShot * this) */

int __thiscall CEventGunShot::GetEventType(CEventGunShot *this)

{
  return 0xf;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54c70c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x54c70c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |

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
| this | CEventGunShot * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54c708 | — |
| stmt_0 | StmtNode | return | 0x54c70c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x54c70c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0xf, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54c70c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x54c70c | (register, 0x4000, 4) = copy((const, 0xf, 4)) | (register, 0x4000, 4) | (const, 0xf, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54c708\n0x54c70c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54c708 | 0x54c70c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54c708\n0x54c70f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54c708 | 0x54c70f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventGunShot * |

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
| `0x874a88` | — | — | INDIRECTION | No | Yes |
| `0x8c0d70` | — | — | DATA | No | Yes |
| `0x92ccf0` | — | — | DATA | No | Yes |

## Class Context: `CEventGunShot`

```mermaid
classDiagram
    class CEventGunShot {
        CEventEditableResponse super_CEventEditableResponse
        CEntity * m_pFiringEntity
        CVector m_vShotOrigin
        CVector m_vShotTarget
        bool m_bSilent
        CEventGunShot()
        ~CEventGunShot()
        ~CEventGunShot()
        CEventGunShot()
        virtual ~CEventGunShot()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ccd0`
