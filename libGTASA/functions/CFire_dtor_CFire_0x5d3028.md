# Function: `~CFire`

> **Qualified Name:** `CFire::~CFire`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d3028` |
| **Signature** | `void ~CFire(CFire * this)` |
| **Return Type** | `void` |
| **Namespace** | `CFire` |
| **Class** | `CFire` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x5d3028` .. `0x5d302b` |

## Function Metadata

**Comment:**

Fire.cpp:111
DWARF DIE: 9cca22
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CFire(CFire * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d3028
 * Qualified namespace: CFire
 * Class / struct (namespace): CFire
 * Signature: void ~CFire(CFire * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CFire * | CFire
 */

/* Fire.cpp:111
   DWARF DIE: 9cca22
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CFire(CFire * this) */

void __thiscall CFire::~CFire(CFire *this)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d3028` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CFire * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d3028 | — |
| stmt_0 | StmtNode | return | 0x5d3028 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d3028 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d3028\n0x5d3028"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d3028 | 0x5d3028 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d3028\n0x5d302b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d3028 | 0x5d302b | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CFire * |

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
| `0x8785c0` | — | — | INDIRECTION | No | Yes |
| `0x8cf7e0` | — | — | DATA | No | Yes |

## Class Context: `CFire`

```mermaid
classDiagram
    class CFire {
        UInt8:1 m_bActive
        UInt8:1 m_bCreatedByScript
        UInt8:1 m_bMakesNoise
        UInt8:1 m_bBeingExtinguished
        UInt8:1 m_bFirstGeneration
        Extinguish()
        CFire()
        Initialise()
        ~CFire()
        Extinguish()
    }
    note "No inheritance relations found"
```

