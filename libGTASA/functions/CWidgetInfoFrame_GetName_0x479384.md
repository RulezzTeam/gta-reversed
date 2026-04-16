# Function: `GetName`

> **Qualified Name:** `CWidgetInfoFrame::GetName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x479384` |
| **Signature** | `char * GetName(CWidgetInfoFrame * this)` |
| **Return Type** | `char *` |
| **Namespace** | `CWidgetInfoFrame` |
| **Class** | `CWidgetInfoFrame` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x479384` .. `0x47938f` |

## Function Metadata

**Comment:**

WidgetInfoFrame.h:34
DWARF DIE: 379793
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: char * GetName(CWidgetInfoFrame * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x479384
 * Qualified namespace: CWidgetInfoFrame
 * Class / struct (namespace): CWidgetInfoFrame
 * Signature: char * GetName(CWidgetInfoFrame * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetInfoFrame * | CWidgetInfoFrame
 */

/* WidgetInfoFrame.h:34
   DWARF DIE: 379793
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: char * GetName(CWidgetInfoFrame * this) */

char * __thiscall CWidgetInfoFrame::GetName(CWidgetInfoFrame *this)

{
  return "InfoFrame";
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x479388` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x83de67, 8)` | Direct copy/assignment of a value |
| 1 | `0x47938c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | CWidgetInfoFrame * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CWidgetInfoFrame * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x479384 | — |
| stmt_0 | StmtNode | assignment | 0x479388 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x83de67, 8) | — | — |
| stmt_2 | StmtNode | return | 0x47938c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x479388 | (register, 0x4000, 8) = copy((const, 0x83de67, 8)) | (register, 0x4000, 8) | (const, 0x83de67, 8) | inferred |
| 1 | 0x47938c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x479384\n0x47938c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x479384 | 0x47938c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x479384\n0x47938f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x479384 | 0x47938f | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetInfoFrame * |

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
| `0x86f978` | — | — | INDIRECTION | No | Yes |
| `0x8abb00` | — | — | DATA | No | Yes |
| `0x928b70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83d000` | — | CWidgetInfoFrame::GetName | CWidgetInfoFrame | DATA | Yes | Yes |

## Class Context: `CWidgetInfoFrame`

```mermaid
classDiagram
    class CWidgetInfoFrame {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetInfoFrame()
        AnyObjectEnabled()
        CWidgetInfoFrame()
        virtual ~CWidgetInfoFrame()
        virtual ~CWidgetInfoFrame()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928b50`
