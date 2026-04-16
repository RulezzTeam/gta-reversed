# Function: `Exit`

> **Qualified Name:** `ProcObjectMan_c::Exit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3216f0` |
| **Signature** | `void Exit(ProcObjectMan_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `ProcObjectMan_c` |
| **Class** | `ProcObjectMan_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3216f0` .. `0x3216ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3216f0
 * Qualified namespace: ProcObjectMan_c
 * Class / struct (namespace): ProcObjectMan_c
 * Signature: void Exit(ProcObjectMan_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Exit @ 0x6406ac | ProcObjectMan_c
 * TYPE: ProcObjectMan_c * | ProcObjectMan_c
 */

void __thiscall ProcObjectMan_c::Exit(ProcObjectMan_c *this)

{
  Exit(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3216fc` | **CALL** | `` | `(ram, 0x6406ac, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3216fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | ProcObjectMan_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3216f0 | — |
| stmt_0 | StmtNode | call | 0x3216fc | 0 |
| expr_1 | ExprNode | None (ram, 0x6406ac, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3216fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3216fc | (ram, 0x6406ac, 8)((register, 0x4000, 8)) |  | (ram, 0x6406ac, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3216fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3216f0\n0x3216fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3216f0 | 0x3216fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3216f0\n0x3216ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3216f0 | 0x3216ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | ProcObjectMan_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6406ac, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Exit["Exit"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> Exit
    ShutDownForRestart_caller["ShutDownForRestart"]
    ShutDownForRestart_caller --> Exit
    Exit_callee["Exit"]
    Exit -->|"call"| Exit_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CGame` | `0x5d5b00` |
| `ShutDownForRestart` | `CGame` | `0x5d5ef4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Exit` | `ProcObjectMan_c` | `0x6406ac` | `0x3216fc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5b2c` | CGame::Shutdown | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5f50` | CGame::ShutDownForRestart | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | ProcObjectMan_c::Exit | ProcObjectMan_c | DATA | Yes | Yes |

## Class Context: `ProcObjectMan_c`

```mermaid
classDiagram
    class ProcObjectMan_c {
        int32 m_numAllocatedMatrices
        int32 m_numProcSurfaceInfos
        ProcSurfaceInfo_c[128] m_procSurfaceInfos
        EntityItem_c[512] m_entityItems
        List_c m_entityPool
        Init()
        ProcessTriangleAdded()
        ProcessTriangleRemoved()
        Exit()
        Update()
    }
    note "No inheritance relations found"
```

