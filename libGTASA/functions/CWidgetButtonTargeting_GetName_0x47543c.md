# Function: `GetName`

> **Qualified Name:** `CWidgetButtonTargeting::GetName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47543c` |
| **Signature** | `char * GetName(CWidgetButtonTargeting * this)` |
| **Return Type** | `char *` |
| **Namespace** | `CWidgetButtonTargeting` |
| **Class** | `CWidgetButtonTargeting` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x47543c` .. `0x475447` |

## Function Metadata

**Comment:**

WidgetButtonTargeting.h:19
DWARF DIE: 339c34
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: char * GetName(CWidgetButtonTargeting * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47543c
 * Qualified namespace: CWidgetButtonTargeting
 * Class / struct (namespace): CWidgetButtonTargeting
 * Signature: char * GetName(CWidgetButtonTargeting * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetButtonTargeting * | CWidgetButtonTargeting
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButtonTargeting.h:19
   DWARF DIE: 339c34
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: char * GetName(CWidgetButtonTargeting * this) */

char * __thiscall CWidgetButtonTargeting::GetName(CWidgetButtonTargeting *this)

{
  return "TGT";
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x475440` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x83dbef, 8)` | Direct copy/assignment of a value |
| 1 | `0x475444` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | CWidgetButtonTargeting * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CWidgetButtonTargeting * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47543c | — |
| stmt_0 | StmtNode | assignment | 0x475440 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x83dbef, 8) | — | — |
| stmt_2 | StmtNode | return | 0x475444 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x475440 | (register, 0x4000, 8) = copy((const, 0x83dbef, 8)) | (register, 0x4000, 8) | (const, 0x83dbef, 8) | inferred |
| 1 | 0x475444 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47543c\n0x475444"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47543c | 0x475444 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47543c\n0x475447"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47543c | 0x475447 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonTargeting * |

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
| `0x86f6f0` | — | — | INDIRECTION | No | Yes |
| `0x8ab050` | — | — | DATA | No | Yes |
| `0x927c68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83d000` | — | CWidgetButtonTargeting::GetName | CWidgetButtonTargeting | DATA | Yes | Yes |

## Class Context: `CWidgetButtonTargeting`

```mermaid
classDiagram
    class CWidgetButtonTargeting {
        CWidgetButton super_CWidgetButton
        CWidgetButtonTargeting()
        CWidgetButtonTargeting()
        virtual Update()
        virtual ~CWidgetButtonTargeting()
        virtual GetName()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x927c48`
