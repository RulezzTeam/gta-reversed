# Function: `GetName`

> **Qualified Name:** `CWidgetButtonSprint::GetName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4763a0` |
| **Signature** | `char * GetName(CWidgetButtonSprint * this)` |
| **Return Type** | `char *` |
| **Namespace** | `CWidgetButtonSprint` |
| **Class** | `CWidgetButtonSprint` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x4763a0` .. `0x4763ab` |

## Function Metadata

**Comment:**

WidgetButtonSprint.h:20
DWARF DIE: 359c0d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: char * GetName(CWidgetButtonSprint * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4763a0
 * Qualified namespace: CWidgetButtonSprint
 * Class / struct (namespace): CWidgetButtonSprint
 * Signature: char * GetName(CWidgetButtonSprint * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetButtonSprint * | CWidgetButtonSprint
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButtonSprint.h:20
   DWARF DIE: 359c0d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: char * GetName(CWidgetButtonSprint * this) */

char * __thiscall CWidgetButtonSprint::GetName(CWidgetButtonSprint *this)

{
  return "BTN SPRINT";
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4763a4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x83dd44, 8)` | Direct copy/assignment of a value |
| 1 | `0x4763a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | CWidgetButtonSprint * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CWidgetButtonSprint * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4763a0 | — |
| stmt_0 | StmtNode | assignment | 0x4763a4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x83dd44, 8) | — | — |
| stmt_2 | StmtNode | return | 0x4763a8 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4763a4 | (register, 0x4000, 8) = copy((const, 0x83dd44, 8)) | (register, 0x4000, 8) | (const, 0x83dd44, 8) | inferred |
| 1 | 0x4763a8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4763a0\n0x4763a8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4763a0 | 0x4763a8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4763a0\n0x4763ab"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4763a0 | 0x4763ab | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonSprint * |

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
| `0x86f808` | — | — | INDIRECTION | No | Yes |
| `0x8ab4b0` | — | — | DATA | No | Yes |
| `0x928480` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83d000` | — | CWidgetButtonSprint::GetName | CWidgetButtonSprint | DATA | Yes | Yes |

## Class Context: `CWidgetButtonSprint`

```mermaid
classDiagram
    class CWidgetButtonSprint {
        CWidgetButton super_CWidgetButton
        CWidgetButtonSprint()
        CWidgetButtonSprint()
        virtual Update()
        virtual IsDoubleTapped()
        virtual DrawHelpIcon()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928460`
