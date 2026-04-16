# Function: `GetName`

> **Qualified Name:** `CWidgetSaveNotification::GetName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x487b14` |
| **Signature** | `char * GetName(CWidgetSaveNotification * this)` |
| **Return Type** | `char *` |
| **Namespace** | `CWidgetSaveNotification` |
| **Class** | `CWidgetSaveNotification` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x487b14` .. `0x487b1f` |

## Function Metadata

**Comment:**

WidgetSaveNotification.h:27
DWARF DIE: 423008
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: char * GetName(CWidgetSaveNotification * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x487b14
 * Qualified namespace: CWidgetSaveNotification
 * Class / struct (namespace): CWidgetSaveNotification
 * Signature: char * GetName(CWidgetSaveNotification * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetSaveNotification * | CWidgetSaveNotification
 */

/* WARNING: Struct "CWidgetSaveNotification": ignoring overlapping field "m_fTimeRemaining" */
/* WidgetSaveNotification.h:27
   DWARF DIE: 423008
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: char * GetName(CWidgetSaveNotification * this) */

char * __thiscall CWidgetSaveNotification::GetName(CWidgetSaveNotification *this)

{
  return "Save Notify";
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x487b18` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x83e5f1, 8)` | Direct copy/assignment of a value |
| 1 | `0x487b1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | CWidgetSaveNotification * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CWidgetSaveNotification * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x487b14 | — |
| stmt_0 | StmtNode | assignment | 0x487b18 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x83e5f1, 8) | — | — |
| stmt_2 | StmtNode | return | 0x487b1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x487b18 | (register, 0x4000, 8) = copy((const, 0x83e5f1, 8)) | (register, 0x4000, 8) | (const, 0x83e5f1, 8) | inferred |
| 1 | 0x487b1c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x487b14\n0x487b1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x487b14 | 0x487b1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x487b14\n0x487b1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x487b14 | 0x487b1f | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetSaveNotification * |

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
| `0x870170` | — | — | INDIRECTION | No | Yes |
| `0x8adcd0` | — | — | DATA | No | Yes |
| `0x92b088` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83e000` | — | CWidgetSaveNotification::GetName | CWidgetSaveNotification | DATA | Yes | Yes |

## Class Context: `CWidgetSaveNotification`

```mermaid
classDiagram
    class CWidgetSaveNotification {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetSaveNotification()
        CWidgetSaveNotification()
        virtual Update()
        virtual Draw()
        EndSave()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92b068`
