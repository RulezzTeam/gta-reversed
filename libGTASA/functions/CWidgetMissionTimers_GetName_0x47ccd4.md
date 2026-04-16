# Function: `GetName`

> **Qualified Name:** `CWidgetMissionTimers::GetName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47ccd4` |
| **Signature** | `char * GetName(CWidgetMissionTimers * this)` |
| **Return Type** | `char *` |
| **Namespace** | `CWidgetMissionTimers` |
| **Class** | `CWidgetMissionTimers` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x47ccd4` .. `0x47ccdf` |

## Function Metadata

**Comment:**

WidgetMissionTimers.h:20
DWARF DIE: 392eba
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: char * GetName(CWidgetMissionTimers * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47ccd4
 * Qualified namespace: CWidgetMissionTimers
 * Class / struct (namespace): CWidgetMissionTimers
 * Signature: char * GetName(CWidgetMissionTimers * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetMissionTimers * | CWidgetMissionTimers
 */

/* WidgetMissionTimers.h:20
   DWARF DIE: 392eba
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: char * GetName(CWidgetMissionTimers * this) */

char * __thiscall CWidgetMissionTimers::GetName(CWidgetMissionTimers *this)

{
  return "Timers";
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47ccd8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x83e158, 8)` | Direct copy/assignment of a value |
| 1 | `0x47ccdc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | CWidgetMissionTimers * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CWidgetMissionTimers * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47ccd4 | — |
| stmt_0 | StmtNode | assignment | 0x47ccd8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x83e158, 8) | — | — |
| stmt_2 | StmtNode | return | 0x47ccdc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47ccd8 | (register, 0x4000, 8) = copy((const, 0x83e158, 8)) | (register, 0x4000, 8) | (const, 0x83e158, 8) | inferred |
| 1 | 0x47ccdc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47ccd4\n0x47ccdc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47ccd4 | 0x47ccdc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47ccd4\n0x47ccdf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47ccd4 | 0x47ccdf | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetMissionTimers * |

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
| `0x86fad0` | — | — | INDIRECTION | No | Yes |
| `0x8ac158` | — | — | DATA | No | Yes |
| `0x929150` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83e000` | — | CWidgetMissionTimers::GetName | CWidgetMissionTimers | DATA | Yes | Yes |

## Class Context: `CWidgetMissionTimers`

```mermaid
classDiagram
    class CWidgetMissionTimers {
        CWidget super_CWidget
        CWidgetMissionTimers()
        CWidgetMissionTimers()
        virtual Update()
        virtual Draw()
        virtual ~CWidgetMissionTimers()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929130`
