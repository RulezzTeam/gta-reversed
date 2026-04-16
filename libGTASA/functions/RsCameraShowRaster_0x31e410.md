# Function: `RsCameraShowRaster`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e410` |
| **Signature** | `void RsCameraShowRaster(RwCamera * camera)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e410` .. `0x31e41f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e410
 * Signature: void RsCameraShowRaster(RwCamera * camera)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RsCameraShowRaster @ 0x6d48f4 | (global)
 * TYPE: RwCamera * | RwCamera
 */

void RsCameraShowRaster(RwCamera *camera)

{
  RsCameraShowRaster(camera);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e41c` | **CALL** | `` | `(ram, 0x6d48f4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31e41c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| camera | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| camera | RwCamera * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e410 | — |
| stmt_0 | StmtNode | call | 0x31e41c | 0 |
| expr_1 | ExprNode | None (ram, 0x6d48f4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31e41c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e41c | (ram, 0x6d48f4, 8)((register, 0x4000, 8)) |  | (ram, 0x6d48f4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31e41c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e410\n0x31e41c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e410 | 0x31e41c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e410\n0x31e41f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e410 | 0x31e41f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | camera | RwCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d48f4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RsCameraShowRaster["RsCameraShowRaster"]
    Idle_caller["Idle"]
    Idle_caller --> RsCameraShowRaster
    DoRWStuffEndOfFrame_caller["DoRWStuffEndOfFrame"]
    DoRWStuffEndOfFrame_caller --> RsCameraShowRaster
    DisplayPCScreen_caller["DisplayPCScreen"]
    DisplayPCScreen_caller --> RsCameraShowRaster
    FrontendIdle_caller["FrontendIdle"]
    FrontendIdle_caller --> RsCameraShowRaster
    DisplayNextSplash_caller["DisplayNextSplash"]
    DisplayNextSplash_caller --> RsCameraShowRaster
    RsCameraShowRaster_callee["RsCameraShowRaster"]
    RsCameraShowRaster -->|"call"| RsCameraShowRaster_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Idle` | `—` | `0x5d8e60` |
| `DoRWStuffEndOfFrame` | `—` | `0x5d8058` |
| `DisplayPCScreen` | `CLoadingScreen` | `0x620370` |
| `FrontendIdle` | `—` | `0x5d92c4` |
| `DisplayNextSplash` | `CLoadingScreen` | `0x620a14` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RsCameraShowRaster` | `—` | `0x6d48f4` | `0x31e41c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d8fe0` | Idle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9128` | Idle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x620a80` | CLoadingScreen::DisplayNextSplash | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d809c` | DoRWStuffEndOfFrame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d93f0` | FrontendIdle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6203ec` | CLoadingScreen::DisplayPCScreen | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | RsCameraShowRaster | — | DATA | Yes | Yes |
