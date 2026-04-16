# Function: `GetName`

> **Qualified Name:** `CWidgetRegion::GetName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x480284` |
| **Signature** | `char * GetName(CWidgetRegion * this)` |
| **Return Type** | `char *` |
| **Namespace** | `CWidgetRegion` |
| **Class** | `CWidgetRegion` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x480284` .. `0x48028f` |

## Function Metadata

**Comment:**

WidgetRegion.h:21
DWARF DIE: 3b86e1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: char * GetName(CWidgetRegion * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x480284
 * Qualified namespace: CWidgetRegion
 * Class / struct (namespace): CWidgetRegion
 * Signature: char * GetName(CWidgetRegion * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetRegion * | CWidgetRegion
 */

/* WidgetRegion.h:21
   DWARF DIE: 3b86e1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: char * GetName(CWidgetRegion * this) */

char * __thiscall CWidgetRegion::GetName(CWidgetRegion *this)

{
  return "RGN";
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x480288` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x83e26e, 8)` | Direct copy/assignment of a value |
| 1 | `0x48028c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | CWidgetRegion * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CWidgetRegion * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x480284 | — |
| stmt_0 | StmtNode | assignment | 0x480288 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x83e26e, 8) | — | — |
| stmt_2 | StmtNode | return | 0x48028c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x480288 | (register, 0x4000, 8) = copy((const, 0x83e26e, 8)) | (register, 0x4000, 8) | (const, 0x83e26e, 8) | inferred |
| 1 | 0x48028c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x480284\n0x48028c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x480284 | 0x48028c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x480284\n0x48028f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x480284 | 0x48028f | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegion * |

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
| `0x86fc78` | — | — | INDIRECTION | No | Yes |
| `0x8ac8c8` | — | — | DATA | No | Yes |
| `0x929840` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83e000` | — | CWidgetRegion::GetName | CWidgetRegion | DATA | Yes | Yes |

## Class Context: `CWidgetRegion`

```mermaid
classDiagram
    class CWidgetRegion {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Draw()
        Update()
        CWidgetRegion()
        CWidgetRegion()
        CWidgetRegion()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929820`
