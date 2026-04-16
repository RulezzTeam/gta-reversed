# Function: `Initialise`

> **Qualified Name:** `CAEStreamTransformer::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c150` |
| **Signature** | `void Initialise(CAEStreamTransformer * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEStreamTransformer` |
| **Class** | `CAEStreamTransformer` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c150` .. `0x31c15f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c150
 * Qualified namespace: CAEStreamTransformer
 * Class / struct (namespace): CAEStreamTransformer
 * Signature: void Initialise(CAEStreamTransformer * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Initialise @ 0x5870f8 | CAEStreamTransformer
 * TYPE: CAEStreamTransformer * | CAEStreamTransformer
 */

void __thiscall CAEStreamTransformer::Initialise(CAEStreamTransformer *this)

{
  Initialise(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c15c` | **CALL** | `` | `(ram, 0x5870f8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31c15c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEStreamTransformer * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c150 | — |
| stmt_0 | StmtNode | call | 0x31c15c | 0 |
| expr_1 | ExprNode | None (ram, 0x5870f8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31c15c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c15c | (ram, 0x5870f8, 8)((register, 0x4000, 8)) |  | (ram, 0x5870f8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31c15c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c150\n0x31c15c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c150 | 0x31c15c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c150\n0x31c15f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c150 | 0x31c15f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEStreamTransformer * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5870f8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    _GLOBAL__sub_I_AEDataStream_cpp_caller["_GLOBAL__sub_I_AEDataStream.cpp"]
    _GLOBAL__sub_I_AEDataStream_cpp_caller --> Initialise
    Initialise_callee["Initialise"]
    Initialise -->|"call"| Initialise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_GLOBAL__sub_I_AEDataStream.cpp` | `—` | `0x33466c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Initialise` | `CAEStreamTransformer` | `0x5870f8` | `0x31c15c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x334674` | _GLOBAL__sub_I_AEDataStream.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CAEStreamTransformer::Initialise | CAEStreamTransformer | DATA | Yes | Yes |

## Class Context: `CAEStreamTransformer`

```mermaid
classDiagram
    class CAEStreamTransformer {
        uchar[16] key
        Initialise()
        TransformBuffer()
        Initialise()
        TransformBuffer()
    }
    note "No inheritance relations found"
```

