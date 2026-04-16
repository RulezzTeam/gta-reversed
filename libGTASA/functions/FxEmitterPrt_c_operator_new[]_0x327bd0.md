# Function: `operator_new[]`

> **Qualified Name:** `FxEmitterPrt_c::operator_new[]`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327bd0` |
| **Signature** | `void * operator_new[](size_t nSize)` |
| **Return Type** | `void *` |
| **Namespace** | `FxEmitterPrt_c` |
| **Class** | `FxEmitterPrt_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327bd0` .. `0x327bdf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327bd0
 * Qualified namespace: FxEmitterPrt_c
 * Class / struct (namespace): FxEmitterPrt_c
 * Signature: void * operator_new[](size_t nSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new[] @ 0x5370c0 | FxEmitterPrt_c
 * TYPE: void * | void
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

void * FxEmitterPrt_c::operator_new__(size_t nSize)

{
  void *pvVar1;
  
  pvVar1 = operator_new__(nSize);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327bdc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x5370c0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x327bdc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| nSize | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nSize | typedef size_t ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pvVar1 | void * | (register, 0x4000, 8) |
| nSize | typedef size_t ulong | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327bd0 | — |
| stmt_0 | StmtNode | call | 0x327bdc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x5370c0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x327bdc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327bdc | (register, 0x4000, 8) = (ram, 0x5370c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x5370c0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x327bdc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327bd0\n0x327bdc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327bd0 | 0x327bdc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327bd0\n0x327bdf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327bd0 | 0x327bdf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nSize | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5370c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    operator_new__["operator_new[]"]
    Init_caller["Init"]
    Init_caller --> operator_new__
    UnloadFxProject_caller["UnloadFxProject"]
    UnloadFxProject_caller --> operator_new__
    operator_new___callee["operator_new[]"]
    operator_new__ -->|"call"| operator_new___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `FxManager_c` | `0x53dc20` |
| `UnloadFxProject` | `FxManager_c` | `0x53e228` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new[]` | `FxEmitterPrt_c` | `0x5370c0` | `0x327bdc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53dc8c` | FxManager_c::Init | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e284` | FxManager_c::UnloadFxProject | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | FxEmitterPrt_c::operator_new[] | FxEmitterPrt_c | DATA | Yes | Yes |

## Class Context: `FxEmitterPrt_c`

```mermaid
classDiagram
    class FxEmitterPrt_c {
        Particle_c super_Particle_c
        float m_life
        float m_currLife
        RwV3d m_pos
        RwV3d m_vel
        operator_new[]()
        operator_new[]()
    }
    note "No inheritance relations found"
```

