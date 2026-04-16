# Function: `SetGlobalWindBending`

> **Qualified Name:** `CGrassRenderer::SetGlobalWindBending`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322bc0` |
| **Signature** | `void SetGlobalWindBending(float bending)` |
| **Return Type** | `void` |
| **Namespace** | `CGrassRenderer` |
| **Class** | `CGrassRenderer` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322bc0` .. `0x322bcf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322bc0
 * Qualified namespace: CGrassRenderer
 * Class / struct (namespace): CGrassRenderer
 * Signature: void SetGlobalWindBending(float bending)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetGlobalWindBending @ 0x48ef10 | CGrassRenderer
 * TYPE: float | float
 */

/* WARNING: Unknown calling convention */

void CGrassRenderer::SetGlobalWindBending(float bending)

{
  SetGlobalWindBending(bending);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322bcc` | **CALL** | `` | `(ram, 0x48ef10, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 1 | `0x322bcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bending | (VARIABLE, 0x0, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bending | float | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322bc0 | — |
| stmt_0 | StmtNode | call | 0x322bcc | 0 |
| expr_1 | ExprNode | None (ram, 0x48ef10, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_2 | StmtNode | return | 0x322bcc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322bcc | (ram, 0x48ef10, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x48ef10, 8), (VARIABLE, 0x0, 4) | inferred |
| 1 | 0x322bcc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322bc0\n0x322bcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322bc0 | 0x322bcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322bc0\n0x322bcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322bc0 | 0x322bcf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bending | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x48ef10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetGlobalWindBending["SetGlobalWindBending"]
    PreUpdateOnceForNewCameraPos_caller["PreUpdateOnceForNewCameraPos"]
    PreUpdateOnceForNewCameraPos_caller --> SetGlobalWindBending
    Update_caller["Update"]
    Update_caller --> SetGlobalWindBending
    SetGlobalWindBending_callee["SetGlobalWindBending"]
    SetGlobalWindBending -->|"call"| SetGlobalWindBending_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreUpdateOnceForNewCameraPos` | `CPlantMgr` | `0x48f6b0` |
| `Update` | `CPlantMgr` | `0x48fcf4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetGlobalWindBending` | `CGrassRenderer` | `0x48ef10` | `0x322bcc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48f770` | CPlantMgr::PreUpdateOnceForNewCameraPos | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48fdb8` | CPlantMgr::Update | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CGrassRenderer::SetGlobalWindBending | CGrassRenderer | DATA | Yes | Yes |

## Class Context: `CGrassRenderer`

```mermaid
classDiagram
    class CGrassRenderer {
        undefined ?
        Initialise()
        SetCurrentScanCode()
        SetGlobalWindBending()
        Shutdown()
        SetGlobalCameraPos()
    }
    note "No inheritance relations found"
```

