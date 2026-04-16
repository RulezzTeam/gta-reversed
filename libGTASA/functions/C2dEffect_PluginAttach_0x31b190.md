# Function: `PluginAttach`

> **Qualified Name:** `C2dEffect::PluginAttach`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b190` |
| **Signature** | `bool PluginAttach(void)` |
| **Return Type** | `bool` |
| **Namespace** | `C2dEffect` |
| **Class** | `C2dEffect` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b190` .. `0x31b19f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b190
 * Qualified namespace: C2dEffect
 * Class / struct (namespace): C2dEffect
 * Signature: bool PluginAttach(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PluginAttach @ 0x7c0c68 | C2dEffect
 * TYPE: bool | bool
 */

bool C2dEffect::PluginAttach(void)

{
  bool bVar1;
  
  bVar1 = PluginAttach();
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b19c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7c0c68, 8)` | Direct function call |
| 1 | `0x31b19c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b190 | — |
| stmt_0 | StmtNode | call | 0x31b19c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x7c0c68, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31b19c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b19c | (register, 0x4000, 1) = (ram, 0x7c0c68, 8)() | (register, 0x4000, 1) | (ram, 0x7c0c68, 8) | inferred |
| 1 | 0x31b19c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b190\n0x31b19c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b190 | 0x31b19c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b190\n0x31b19f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b190 | 0x31b19f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7c0c68, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PluginAttach["PluginAttach"]
    PluginAttach_caller["PluginAttach"]
    PluginAttach_caller --> PluginAttach
    PluginAttach_callee["PluginAttach"]
    PluginAttach -->|"call"| PluginAttach_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PluginAttach` | `—` | `0x5d80a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PluginAttach` | `C2dEffect` | `0x7c0c68` | `0x31b19c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d8118` | PluginAttach | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | C2dEffect::PluginAttach | C2dEffect | DATA | Yes | Yes |

## Class Context: `C2dEffect`

```mermaid
classDiagram
    class C2dEffect {
        CVector m_posn
        uint8 m_type
        anon_union_48_9_3a14e0a3_for_attr attr
        PluginAttach()
        Roadsign_GetPaletteIDFromFlags()
        Roadsign_GetNumLinesFromFlags()
        Roadsign_GetNumLettersFromFlags()
        PluginAttach()
    }
    note "No inheritance relations found"
```

