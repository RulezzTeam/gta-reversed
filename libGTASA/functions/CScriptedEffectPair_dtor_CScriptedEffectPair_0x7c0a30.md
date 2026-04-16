# Function: `~CScriptedEffectPair`

> **Qualified Name:** `CScriptedEffectPair::~CScriptedEffectPair`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c0a30` |
| **Signature** | `void ~CScriptedEffectPair(CScriptedEffectPair * this)` |
| **Return Type** | `void` |
| **Namespace** | `CScriptedEffectPair` |
| **Class** | `CScriptedEffectPair` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x7c0a30` .. `0x7c0a33` |

## Function Metadata

**Comment:**

2dEffect.cpp:53
DWARF DIE: 11f1349
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CScriptedEffectPair(CScriptedEffectPair * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c0a30
 * Qualified namespace: CScriptedEffectPair
 * Class / struct (namespace): CScriptedEffectPair
 * Signature: void ~CScriptedEffectPair(CScriptedEffectPair * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CScriptedEffectPair * | CScriptedEffectPair
 */

/* 2dEffect.cpp:53
   DWARF DIE: 11f1349
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CScriptedEffectPair(CScriptedEffectPair * this) */

void __thiscall CScriptedEffectPair::~CScriptedEffectPair(CScriptedEffectPair *this)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c0a30` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CScriptedEffectPair * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c0a30 | — |
| stmt_0 | StmtNode | return | 0x7c0a30 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c0a30 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c0a30\n0x7c0a30"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c0a30 | 0x7c0a30 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c0a30\n0x7c0a33"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c0a30 | 0x7c0a33 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CScriptedEffectPair * |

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
| `0x885f68` | — | — | INDIRECTION | No | Yes |
| `0x908a78` | — | — | DATA | No | Yes |

## Class Context: `CScriptedEffectPair`

```mermaid
classDiagram
    class CScriptedEffectPair {
        int m_iEffect1
        int m_iWaitingTask1
        int m_iPartnerTask1
        int m_iPartnerUseMode1
        int m_iEffect2
        CScriptedEffectPair()
        Flush()
        ~CScriptedEffectPair()
    }
    note "No inheritance relations found"
```

