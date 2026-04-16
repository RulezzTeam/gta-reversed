# Function: `GetName`

> **Qualified Name:** `CWidgetButtonMissionCancel::GetName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4761a8` |
| **Signature** | `char * GetName(CWidgetButtonMissionCancel * this)` |
| **Return Type** | `char *` |
| **Namespace** | `CWidgetButtonMissionCancel` |
| **Class** | `CWidgetButtonMissionCancel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x4761a8` .. `0x4761b3` |

## Function Metadata

**Comment:**

WidgetButtonMissionCancel.h:13
DWARF DIE: 354ca3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: char * GetName(CWidgetButtonMissionCancel * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4761a8
 * Qualified namespace: CWidgetButtonMissionCancel
 * Class / struct (namespace): CWidgetButtonMissionCancel
 * Signature: char * GetName(CWidgetButtonMissionCancel * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetButtonMissionCancel * | CWidgetButtonMissionCancel
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButtonMissionCancel.h:13
   DWARF DIE: 354ca3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: char * GetName(CWidgetButtonMissionCancel * this) */

char * __thiscall CWidgetButtonMissionCancel::GetName(CWidgetButtonMissionCancel *this)

{
  return "BT Cancel";
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4761ac` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x83dd36, 8)` | Direct copy/assignment of a value |
| 1 | `0x4761b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | CWidgetButtonMissionCancel * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CWidgetButtonMissionCancel * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4761a8 | — |
| stmt_0 | StmtNode | assignment | 0x4761ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x83dd36, 8) | — | — |
| stmt_2 | StmtNode | return | 0x4761b0 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4761ac | (register, 0x4000, 8) = copy((const, 0x83dd36, 8)) | (register, 0x4000, 8) | (const, 0x83dd36, 8) | inferred |
| 1 | 0x4761b0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4761a8\n0x4761b0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4761a8 | 0x4761b0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4761a8\n0x4761b3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4761a8 | 0x4761b3 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonMissionCancel * |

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
| `0x86f7d8` | — | — | INDIRECTION | No | Yes |
| `0x8ab3f0` | — | — | DATA | No | Yes |
| `0x928358` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83d000` | — | CWidgetButtonMissionCancel::GetName | CWidgetButtonMissionCancel | DATA | Yes | Yes |

## Class Context: `CWidgetButtonMissionCancel`

```mermaid
classDiagram
    class CWidgetButtonMissionCancel {
        CWidgetButton super_CWidgetButton
        CWidgetButtonMissionCancel()
        CWidgetButtonMissionCancel()
        virtual Update()
        virtual ~CWidgetButtonMissionCancel()
        virtual GetName()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928338`
