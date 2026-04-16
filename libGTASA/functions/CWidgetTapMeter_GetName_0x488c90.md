# Function: `GetName`

> **Qualified Name:** `CWidgetTapMeter::GetName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x488c90` |
| **Signature** | `char * GetName(CWidgetTapMeter * this)` |
| **Return Type** | `char *` |
| **Namespace** | `CWidgetTapMeter` |
| **Class** | `CWidgetTapMeter` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x488c90` .. `0x488c9b` |

## Function Metadata

**Comment:**

WidgetTapMeter.h:35
DWARF DIE: 42e684
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: char * GetName(CWidgetTapMeter * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x488c90
 * Qualified namespace: CWidgetTapMeter
 * Class / struct (namespace): CWidgetTapMeter
 * Signature: char * GetName(CWidgetTapMeter * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetTapMeter * | CWidgetTapMeter
 */

/* WARNING: Struct "CWidgetTapMeter": ignoring overlapping field "m_nState" */
/* WidgetTapMeter.h:35
   DWARF DIE: 42e684
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: char * GetName(CWidgetTapMeter * this) */

char * __thiscall CWidgetTapMeter::GetName(CWidgetTapMeter *this)

{
  return "Tap";
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x488c94` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x83e670, 8)` | Direct copy/assignment of a value |
| 1 | `0x488c98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | CWidgetTapMeter * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CWidgetTapMeter * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x488c90 | — |
| stmt_0 | StmtNode | assignment | 0x488c94 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x83e670, 8) | — | — |
| stmt_2 | StmtNode | return | 0x488c98 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x488c94 | (register, 0x4000, 8) = copy((const, 0x83e670, 8)) | (register, 0x4000, 8) | (const, 0x83e670, 8) | inferred |
| 1 | 0x488c98 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x488c90\n0x488c98"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x488c90 | 0x488c98 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x488c90\n0x488c9b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x488c90 | 0x488c9b | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetTapMeter * |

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
| `0x870210` | — | — | INDIRECTION | No | Yes |
| `0x8adf58` | — | — | DATA | No | Yes |
| `0x92b2d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83e000` | — | CWidgetTapMeter::GetName | CWidgetTapMeter | DATA | Yes | Yes |

## Class Context: `CWidgetTapMeter`

```mermaid
classDiagram
    class CWidgetTapMeter {
        CWidget super_CWidget
        int m_nState
        float m_fStateTime
        float m_fLevel
        float m_fLevelInc
        CWidgetTapMeter()
        CWidgetTapMeter()
        virtual Update()
        virtual Draw()
        RespondToTap()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92b2b8`
