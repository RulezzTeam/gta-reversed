# Function: `Flush`

> **Qualified Name:** `CPtrListDoubleLink::Flush`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e1d0` |
| **Signature** | `void Flush(CPtrListDoubleLink * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPtrListDoubleLink` |
| **Class** | `CPtrListDoubleLink` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e1d0` .. `0x32e1df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e1d0
 * Qualified namespace: CPtrListDoubleLink
 * Class / struct (namespace): CPtrListDoubleLink
 * Signature: void Flush(CPtrListDoubleLink * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Flush @ 0x5f29fc | CPtrListDoubleLink
 * TYPE: CPtrListDoubleLink * | CPtrListDoubleLink
 */

void __thiscall CPtrListDoubleLink::Flush(CPtrListDoubleLink *this)

{
  Flush(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e1dc` | **CALL** | `` | `(ram, 0x5f29fc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32e1dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CPtrListDoubleLink * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e1d0 | — |
| stmt_0 | StmtNode | call | 0x32e1dc | 0 |
| expr_1 | ExprNode | None (ram, 0x5f29fc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32e1dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e1dc | (ram, 0x5f29fc, 8)((register, 0x4000, 8)) |  | (ram, 0x5f29fc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32e1dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e1d0\n0x32e1dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e1d0 | 0x32e1dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e1d0\n0x32e1df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e1d0 | 0x32e1df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPtrListDoubleLink * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f29fc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Flush["Flush"]
    __cxx_global_array_dtor_6_caller["__cxx_global_array_dtor.6"]
    __cxx_global_array_dtor_6_caller --> Flush
    Init_caller["Init"]
    Init_caller --> Flush
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> Flush
    __cxx_global_array_dtor_4_caller["__cxx_global_array_dtor.4"]
    __cxx_global_array_dtor_4_caller --> Flush
    ShutDown_caller["ShutDown"]
    ShutDown_caller --> Flush
    RemoveStaticObjects_caller["RemoveStaticObjects"]
    RemoveStaticObjects_caller --> Flush
    Flush_callee["Flush"]
    Flush -->|"call"| Flush_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__cxx_global_array_dtor.6` | `—` | `0x335b24` |
| `Init` | `CCover` | `0x6d55cc` |
| `Shutdown` | `CGame` | `0x5d5b00` |
| `__cxx_global_array_dtor.4` | `—` | `0x335ad4` |
| `ShutDown` | `CWorld` | `0x606ee4` |
| `RemoveStaticObjects` | `CWorld` | `0x610b18` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Flush` | `CPtrListDoubleLink` | `0x5f29fc` | `0x32e1dc` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x612054` | CPtrListDoubleLink::~CPtrListDoubleLink | CPtrListDoubleLink | UNCONDITIONAL_JUMP | No | Yes |
| `0x6d55e8` | CCover::Init | CCover | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335b00` | __cxx_global_array_dtor.4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335b48` | __cxx_global_array_dtor.6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335b50` | __cxx_global_array_dtor.6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335b58` | __cxx_global_array_dtor.6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5c54` | CGame::Shutdown | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607178` | CWorld::ShutDown | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607238` | CWorld::ShutDown | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6072c0` | CWorld::ShutDown | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607304` | CWorld::ShutDown | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607344` | CWorld::ShutDown | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607360` | CWorld::ShutDown | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60736c` | CWorld::ShutDown | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x610c04` | CWorld::RemoveStaticObjects | CWorld | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CPtrListDoubleLink::Flush | CPtrListDoubleLink | DATA | Yes | Yes |

## Class Context: `CPtrListDoubleLink`

```mermaid
classDiagram
    class CPtrListDoubleLink {
        CPtrList super_CPtrList
        Flush()
        Flush()
        ~CPtrListDoubleLink()
    }
    note "No inheritance relations found"
```

