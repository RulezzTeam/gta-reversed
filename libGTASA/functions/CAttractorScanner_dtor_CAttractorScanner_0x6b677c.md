# Function: `~CAttractorScanner`

> **Qualified Name:** `CAttractorScanner::~CAttractorScanner`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b677c` |
| **Signature** | `void ~CAttractorScanner(CAttractorScanner * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAttractorScanner` |
| **Class** | `CAttractorScanner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x6b677c` .. `0x6b677f` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:625
DWARF DIE: ddbd93
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CAttractorScanner(CAttractorScanner * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b677c
 * Qualified namespace: CAttractorScanner
 * Class / struct (namespace): CAttractorScanner
 * Signature: void ~CAttractorScanner(CAttractorScanner * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAttractorScanner * | CAttractorScanner
 */

/* PedIntelligence.cpp:625
   DWARF DIE: ddbd93
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CAttractorScanner(CAttractorScanner * this) */

void __thiscall CAttractorScanner::~CAttractorScanner(CAttractorScanner *this)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b677c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CAttractorScanner * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b677c | — |
| stmt_0 | StmtNode | return | 0x6b677c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b677c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6b677c\n0x6b677c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b677c | 0x6b677c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6b677c\n0x6b677f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b677c | 0x6b677f | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAttractorScanner * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d908` | — | — | INDIRECTION | No | Yes |
| `0x8e5bf0` | — | — | DATA | No | Yes |

## Class Context: `CAttractorScanner`

```mermaid
classDiagram
    class CAttractorScanner {
        bool m_bActivated
        CTaskTimer m_timer
        C2dEffect * m_pPreviousEffect
        CEntity * m_pPreviousEntity
        CEntity *[10] m_entities
        GetClosestAttractorOfType()
        CAttractorScanner()
        Clear()
        ~CAttractorScanner()
        ScanForAttractorsInRange()
    }
    note "No inheritance relations found"
```

