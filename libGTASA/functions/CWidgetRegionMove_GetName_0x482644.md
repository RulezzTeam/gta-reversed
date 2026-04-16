# Function: `GetName`

> **Qualified Name:** `CWidgetRegionMove::GetName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x482644` |
| **Signature** | `char * GetName(CWidgetRegionMove * this)` |
| **Return Type** | `char *` |
| **Namespace** | `CWidgetRegionMove` |
| **Class** | `CWidgetRegionMove` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x482644` .. `0x48264f` |

## Function Metadata

**Comment:**

WidgetRegionMove.h:31
DWARF DIE: 3e50c3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: char * GetName(CWidgetRegionMove * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x482644
 * Qualified namespace: CWidgetRegionMove
 * Class / struct (namespace): CWidgetRegionMove
 * Signature: char * GetName(CWidgetRegionMove * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetRegionMove * | CWidgetRegionMove
 */

/* WARNING: Struct "CWidgetRegionMove": ignoring overlapping field "m_fRadians" */
/* WidgetRegionMove.h:31
   DWARF DIE: 3e50c3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: char * GetName(CWidgetRegionMove * this) */

char * __thiscall CWidgetRegionMove::GetName(CWidgetRegionMove *this)

{
  return "Move";
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x482648` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x83e396, 8)` | Direct copy/assignment of a value |
| 1 | `0x48264c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionMove * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CWidgetRegionMove * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x482644 | — |
| stmt_0 | StmtNode | assignment | 0x482648 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x83e396, 8) | — | — |
| stmt_2 | StmtNode | return | 0x48264c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x482648 | (register, 0x4000, 8) = copy((const, 0x83e396, 8)) | (register, 0x4000, 8) | (const, 0x83e396, 8) | inferred |
| 1 | 0x48264c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x482644\n0x48264c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x482644 | 0x48264c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x482644\n0x48264f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x482644 | 0x48264f | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionMove * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fe78` | — | — | INDIRECTION | No | Yes |
| `0x8ad0c0` | — | — | DATA | No | Yes |
| `0x92a180` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83e000` | — | CWidgetRegionMove::GetName | CWidgetRegionMove | DATA | Yes | Yes |

## Class Context: `CWidgetRegionMove`

```mermaid
classDiagram
    class CWidgetRegionMove {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionMove()
        CWidgetRegionMove()
        virtual Update()
        ClampInternalTouchAnchor()
        virtual Draw()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92a160`
