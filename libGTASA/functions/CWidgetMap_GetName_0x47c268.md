# Function: `GetName`

> **Qualified Name:** `CWidgetMap::GetName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47c268` |
| **Signature** | `char * GetName(CWidgetMap * this)` |
| **Return Type** | `char *` |
| **Namespace** | `CWidgetMap` |
| **Class** | `CWidgetMap` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x47c268` .. `0x47c273` |

## Function Metadata

**Comment:**

WidgetMap.h:19
DWARF DIE: 38de64
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: char * GetName(CWidgetMap * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47c268
 * Qualified namespace: CWidgetMap
 * Class / struct (namespace): CWidgetMap
 * Signature: char * GetName(CWidgetMap * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetMap * | CWidgetMap
 */

/* WidgetMap.h:19
   DWARF DIE: 38de64
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: char * GetName(CWidgetMap * this) */

char * __thiscall CWidgetMap::GetName(CWidgetMap *this)

{
  return "Map";
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47c26c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x838865, 8)` | Direct copy/assignment of a value |
| 1 | `0x47c270` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | CWidgetMap * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CWidgetMap * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47c268 | — |
| stmt_0 | StmtNode | assignment | 0x47c26c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x838865, 8) | — | — |
| stmt_2 | StmtNode | return | 0x47c270 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47c26c | (register, 0x4000, 8) = copy((const, 0x838865, 8)) | (register, 0x4000, 8) | (const, 0x838865, 8) | inferred |
| 1 | 0x47c270 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47c268\n0x47c270"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47c268 | 0x47c270 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47c268\n0x47c273"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47c268 | 0x47c273 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetMap * |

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
| `0x86faa8` | — | — | INDIRECTION | No | Yes |
| `0x8ac098` | — | — | DATA | No | Yes |
| `0x929028` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x838000` | — | CWidgetMap::GetName | CWidgetMap | DATA | Yes | Yes |

## Class Context: `CWidgetMap`

```mermaid
classDiagram
    class CWidgetMap {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetMap()
        CWidgetMap()
        virtual IsTouched()
        virtual ~CWidgetMap()
        virtual GetName()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929008`
