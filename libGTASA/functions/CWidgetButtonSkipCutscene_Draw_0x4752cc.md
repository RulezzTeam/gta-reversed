# Function: `Draw`

> **Qualified Name:** `CWidgetButtonSkipCutscene::Draw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4752cc` |
| **Signature** | `void Draw(CWidgetButtonSkipCutscene * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonSkipCutscene` |
| **Class** | `CWidgetButtonSkipCutscene` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x4752cc` .. `0x4752cf` |

## Function Metadata

**Comment:**

WidgetButtonSkipCutscene.h:19
DWARF DIE: 332e3b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Draw(CWidgetButtonSkipCutscene * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4752cc
 * Qualified namespace: CWidgetButtonSkipCutscene
 * Class / struct (namespace): CWidgetButtonSkipCutscene
 * Signature: void Draw(CWidgetButtonSkipCutscene * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetButtonSkipCutscene * | CWidgetButtonSkipCutscene
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButtonSkipCutscene.h:19
   DWARF DIE: 332e3b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Draw(CWidgetButtonSkipCutscene * this) */

void __thiscall CWidgetButtonSkipCutscene::Draw(CWidgetButtonSkipCutscene *this)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4752cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetButtonSkipCutscene * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4752cc | — |
| stmt_0 | StmtNode | return | 0x4752cc | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4752cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4752cc\n0x4752cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4752cc | 0x4752cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4752cc\n0x4752cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4752cc | 0x4752cf | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonSkipCutscene * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f6b0` | — | — | INDIRECTION | No | Yes |
| `0x8aaf68` | — | — | DATA | No | Yes |
| `0x927a30` | — | — | DATA | No | Yes |

## Class Context: `CWidgetButtonSkipCutscene`

```mermaid
classDiagram
    class CWidgetButtonSkipCutscene {
        CWidgetButton super_CWidgetButton
        CWidgetButtonSkipCutscene()
        CWidgetButtonSkipCutscene()
        virtual Update()
        virtual ~CWidgetButtonSkipCutscene()
        virtual GetName()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9279f8`
