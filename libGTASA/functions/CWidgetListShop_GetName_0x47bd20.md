# Function: `GetName`

> **Qualified Name:** `CWidgetListShop::GetName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47bd20` |
| **Signature** | `char * GetName(CWidgetListShop * this)` |
| **Return Type** | `char *` |
| **Namespace** | `CWidgetListShop` |
| **Class** | `CWidgetListShop` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x47bd20` .. `0x47bd2b` |

## Function Metadata

**Comment:**

WidgetListShop.h:72
DWARF DIE: 385fb5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: char * GetName(CWidgetListShop * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47bd20
 * Qualified namespace: CWidgetListShop
 * Class / struct (namespace): CWidgetListShop
 * Signature: char * GetName(CWidgetListShop * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetListShop * | CWidgetListShop
 */

/* WidgetListShop.h:72
   DWARF DIE: 385fb5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: char * GetName(CWidgetListShop * this) */

char * __thiscall CWidgetListShop::GetName(CWidgetListShop *this)

{
  return "ListShop";
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47bd24` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x83def4, 8)` | Direct copy/assignment of a value |
| 1 | `0x47bd28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | CWidgetListShop * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CWidgetListShop * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47bd20 | — |
| stmt_0 | StmtNode | assignment | 0x47bd24 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x83def4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x47bd28 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47bd24 | (register, 0x4000, 8) = copy((const, 0x83def4, 8)) | (register, 0x4000, 8) | (const, 0x83def4, 8) | inferred |
| 1 | 0x47bd28 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47bd20\n0x47bd28"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47bd20 | 0x47bd28 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47bd20\n0x47bd2b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47bd20 | 0x47bd2b | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetListShop * |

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
| `0x86fa60` | — | — | INDIRECTION | No | Yes |
| `0x8abf40` | — | — | DATA | No | Yes |
| `0x928dc8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83d000` | — | CWidgetListShop::GetName | CWidgetListShop | DATA | Yes | Yes |

## Class Context: `CWidgetListShop`

```mermaid
classDiagram
    class CWidgetListShop {
        CWidgetList super_CWidgetList
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        LoadFromFile()
        CWidgetListShop()
        CWidgetListShop()
        AssignImages()
        virtual Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928da8`
