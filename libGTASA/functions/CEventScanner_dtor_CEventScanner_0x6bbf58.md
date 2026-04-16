# Function: `~CEventScanner`

> **Qualified Name:** `CEventScanner::~CEventScanner`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bbf58` |
| **Signature** | `void ~CEventScanner(CEventScanner * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventScanner` |
| **Class** | `CEventScanner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x6bbf58` .. `0x6bbf5b` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:3703
DWARF DIE: de4aab
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CEventScanner(CEventScanner * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bbf58
 * Qualified namespace: CEventScanner
 * Class / struct (namespace): CEventScanner
 * Signature: void ~CEventScanner(CEventScanner * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventScanner * | CEventScanner
 */

/* PedIntelligence.cpp:3703
   DWARF DIE: de4aab
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CEventScanner(CEventScanner * this) */

void __thiscall CEventScanner::~CEventScanner(CEventScanner *this)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bbf58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CEventScanner * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bbf58 | — |
| stmt_0 | StmtNode | return | 0x6bbf58 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bbf58 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bbf58\n0x6bbf58"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bbf58 | 0x6bbf58 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bbf58\n0x6bbf5b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bbf58 | 0x6bbf5b | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventScanner * |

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
| `0x87dac8` | — | — | INDIRECTION | No | Yes |
| `0x8e6380` | — | — | DATA | No | Yes |

## Class Context: `CEventScanner`

```mermaid
classDiagram
    class CEventScanner {
        int32 m_startTime
        CVehiclePotentialCollisionScanner m_vehicleCollisionScanner
        CObjectPotentialCollisionScanner m_objectCollisionScanner
        CAttractorScanner m_attractorScanner
        CPedAcquaintanceScanner m_acquaintanceScanner
        ScanForEventsNow()
        CEventScanner()
        ~CEventScanner()
        ScanForEventsNow()
        ScanForEvents()
    }
    note "No inheritance relations found"
```

