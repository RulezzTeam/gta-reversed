# Function: `Init`

> **Qualified Name:** `SurfaceInfos_c::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b3d0` |
| **Signature** | `void Init(SurfaceInfos_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `SurfaceInfos_c` |
| **Class** | `SurfaceInfos_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b3d0` .. `0x31b3df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b3d0
 * Qualified namespace: SurfaceInfos_c
 * Class / struct (namespace): SurfaceInfos_c
 * Signature: void Init(SurfaceInfos_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Init @ 0x5ffd78 | SurfaceInfos_c
 * TYPE: SurfaceInfos_c * | SurfaceInfos_c
 */

void __thiscall SurfaceInfos_c::Init(SurfaceInfos_c *this)

{
  Init(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b3dc` | **CALL** | `` | `(ram, 0x5ffd78, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31b3dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | SurfaceInfos_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b3d0 | — |
| stmt_0 | StmtNode | call | 0x31b3dc | 0 |
| expr_1 | ExprNode | None (ram, 0x5ffd78, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31b3dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b3dc | (ram, 0x5ffd78, 8)((register, 0x4000, 8)) |  | (ram, 0x5ffd78, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31b3dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b3d0\n0x31b3dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b3d0 | 0x31b3dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b3d0\n0x31b3df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b3d0 | 0x31b3df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | SurfaceInfos_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5ffd78, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    InitialiseCoreDataAfterRW_caller["InitialiseCoreDataAfterRW"]
    InitialiseCoreDataAfterRW_caller --> Init
    Init_callee["Init"]
    Init -->|"call"| Init_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitialiseCoreDataAfterRW` | `CGame` | `0x65c318` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Init` | `SurfaceInfos_c` | `0x5ffd78` | `0x31b3dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65c358` | CGame::InitialiseCoreDataAfterRW | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | SurfaceInfos_c::Init | SurfaceInfos_c | DATA | Yes | Yes |

## Class Context: `SurfaceInfos_c`

```mermaid
classDiagram
    class SurfaceInfos_c {
        float[36] m_adhesiveLimitTable
        SurfaceInfo_t[209] m_surfaceInfos
        IsSoftLanding()
        CreatesWheelGrass()
        GetAdhesionGroup()
        Init()
        GetRoughness()
    }
    note "No inheritance relations found"
```

