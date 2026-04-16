# Function: `GetName`

> **Qualified Name:** `CWidgetButtonMissionStart::GetName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x474f14` |
| **Signature** | `char * GetName(CWidgetButtonMissionStart * this)` |
| **Return Type** | `char *` |
| **Namespace** | `CWidgetButtonMissionStart` |
| **Class** | `CWidgetButtonMissionStart` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x474f14` .. `0x474f1f` |

## Function Metadata

**Comment:**

WidgetButtonMissionStart.h:22
DWARF DIE: 32a572
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: char * GetName(CWidgetButtonMissionStart * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x474f14
 * Qualified namespace: CWidgetButtonMissionStart
 * Class / struct (namespace): CWidgetButtonMissionStart
 * Signature: char * GetName(CWidgetButtonMissionStart * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetButtonMissionStart * | CWidgetButtonMissionStart
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButtonMissionStart.h:22
   DWARF DIE: 32a572
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: char * GetName(CWidgetButtonMissionStart * this) */

char * __thiscall CWidgetButtonMissionStart::GetName(CWidgetButtonMissionStart *this)

{
  return "BT Start";
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x474f18` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x83dbc8, 8)` | Direct copy/assignment of a value |
| 1 | `0x474f1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | CWidgetButtonMissionStart * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CWidgetButtonMissionStart * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x474f14 | — |
| stmt_0 | StmtNode | assignment | 0x474f18 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x83dbc8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x474f1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x474f18 | (register, 0x4000, 8) = copy((const, 0x83dbc8, 8)) | (register, 0x4000, 8) | (const, 0x83dbc8, 8) | inferred |
| 1 | 0x474f1c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x474f14\n0x474f1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x474f14 | 0x474f1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x474f14\n0x474f1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x474f14 | 0x474f1f | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonMissionStart * |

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
| `0x86f648` | — | — | INDIRECTION | No | Yes |
| `0x8aade8` | — | — | DATA | No | Yes |
| `0x9276a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83d000` | — | CWidgetButtonMissionStart::GetName | CWidgetButtonMissionStart | DATA | Yes | Yes |

## Class Context: `CWidgetButtonMissionStart`

```mermaid
classDiagram
    class CWidgetButtonMissionStart {
        CWidgetButton super_CWidgetButton
        CWidgetButtonMissionStart()
        CWidgetButtonMissionStart()
        virtual Update()
        virtual ~CWidgetButtonMissionStart()
        virtual GetName()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x927680`
