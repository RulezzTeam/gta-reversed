# Function: `~CScriptedEffectPairs`

> **Qualified Name:** `CScriptedEffectPairs::~CScriptedEffectPairs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c0a8c` |
| **Signature** | `void ~CScriptedEffectPairs(CScriptedEffectPairs * this)` |
| **Return Type** | `void` |
| **Namespace** | `CScriptedEffectPairs` |
| **Class** | `CScriptedEffectPairs` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x7c0a8c` .. `0x7c0a8f` |

## Function Metadata

**Comment:**

2dEffect.cpp:77
DWARF DIE: 11f13bf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CScriptedEffectPairs(CScriptedEffectPairs * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c0a8c
 * Qualified namespace: CScriptedEffectPairs
 * Class / struct (namespace): CScriptedEffectPairs
 * Signature: void ~CScriptedEffectPairs(CScriptedEffectPairs * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CScriptedEffectPairs * | CScriptedEffectPairs
 */

/* 2dEffect.cpp:77
   DWARF DIE: 11f13bf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CScriptedEffectPairs(CScriptedEffectPairs * this) */

void __thiscall CScriptedEffectPairs::~CScriptedEffectPairs(CScriptedEffectPairs *this)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c0a8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CScriptedEffectPairs * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c0a8c | — |
| stmt_0 | StmtNode | return | 0x7c0a8c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c0a8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c0a8c\n0x7c0a8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c0a8c | 0x7c0a8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c0a8c\n0x7c0a8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c0a8c | 0x7c0a8f | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CScriptedEffectPairs * |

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
| `0x885f78` | — | — | INDIRECTION | No | Yes |
| `0x908aa8` | — | — | DATA | No | Yes |

## Class Context: `CScriptedEffectPairs`

```mermaid
classDiagram
    class CScriptedEffectPairs {
        int m_iNoOfPairs
        CScriptedEffectPair[4] m_pairs
        Flush()
        CScriptedEffectPairs()
        ~CScriptedEffectPairs()
        AddPair()
    }
    note "No inheritance relations found"
```

