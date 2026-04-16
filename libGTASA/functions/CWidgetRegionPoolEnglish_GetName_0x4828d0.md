# Function: `GetName`

> **Qualified Name:** `CWidgetRegionPoolEnglish::GetName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4828d0` |
| **Signature** | `char * GetName(CWidgetRegionPoolEnglish * this)` |
| **Return Type** | `char *` |
| **Namespace** | `CWidgetRegionPoolEnglish` |
| **Class** | `CWidgetRegionPoolEnglish` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x4828d0` .. `0x4828db` |

## Function Metadata

**Comment:**

WidgetRegionPoolEnglish.h:19
DWARF DIE: 3ec3ff
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: char * GetName(CWidgetRegionPoolEnglish * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4828d0
 * Qualified namespace: CWidgetRegionPoolEnglish
 * Class / struct (namespace): CWidgetRegionPoolEnglish
 * Signature: char * GetName(CWidgetRegionPoolEnglish * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetRegionPoolEnglish * | CWidgetRegionPoolEnglish
 */

/* WidgetRegionPoolEnglish.h:19
   DWARF DIE: 3ec3ff
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: char * GetName(CWidgetRegionPoolEnglish * this) */

char * __thiscall CWidgetRegionPoolEnglish::GetName(CWidgetRegionPoolEnglish *this)

{
  return "Pool English";
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4828d4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x83e3b5, 8)` | Direct copy/assignment of a value |
| 1 | `0x4828d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | CWidgetRegionPoolEnglish * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CWidgetRegionPoolEnglish * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4828d0 | — |
| stmt_0 | StmtNode | assignment | 0x4828d4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x83e3b5, 8) | — | — |
| stmt_2 | StmtNode | return | 0x4828d8 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4828d4 | (register, 0x4000, 8) = copy((const, 0x83e3b5, 8)) | (register, 0x4000, 8) | (const, 0x83e3b5, 8) | inferred |
| 1 | 0x4828d8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4828d0\n0x4828d8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4828d0 | 0x4828d8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4828d0\n0x4828db"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4828d0 | 0x4828db | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionPoolEnglish * |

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
| `0x86fed0` | — | — | INDIRECTION | No | Yes |
| `0x8ad208` | — | — | DATA | No | Yes |
| `0x92a3d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83e000` | — | CWidgetRegionPoolEnglish::GetName | CWidgetRegionPoolEnglish | DATA | Yes | Yes |

## Class Context: `CWidgetRegionPoolEnglish`

```mermaid
classDiagram
    class CWidgetRegionPoolEnglish {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionPoolEnglish()
        CWidgetRegionPoolEnglish()
        virtual GetWidgetValue2()
        virtual IsTouched()
        virtual ~CWidgetRegionPoolEnglish()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92a3b0`
