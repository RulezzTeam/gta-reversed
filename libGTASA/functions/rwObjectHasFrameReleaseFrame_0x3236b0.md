# Function: `_rwObjectHasFrameReleaseFrame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3236b0` |
| **Signature** | `void _rwObjectHasFrameReleaseFrame(void * object)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3236b0` .. `0x3236bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3236b0
 * Signature: void _rwObjectHasFrameReleaseFrame(void * object)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwObjectHasFrameReleaseFrame @ 0x375d38 | (global)
 * TYPE: void * | void
 */

void _rwObjectHasFrameReleaseFrame(void *object)

{
  _rwObjectHasFrameReleaseFrame(object);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3236bc` | **CALL** | `` | `(ram, 0x375d38, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3236bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| object | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| object | void * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3236b0 | — |
| stmt_0 | StmtNode | call | 0x3236bc | 0 |
| expr_1 | ExprNode | None (ram, 0x375d38, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3236bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3236bc | (ram, 0x375d38, 8)((register, 0x4000, 8)) |  | (ram, 0x375d38, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3236bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3236b0\n0x3236bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3236b0 | 0x3236bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3236b0\n0x3236bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3236b0 | 0x3236bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | object | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x375d38, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rwObjectHasFrameReleaseFrame["_rwObjectHasFrameReleaseFrame"]
    RpLightDestroy_caller["RpLightDestroy"]
    RpLightDestroy_caller --> _rwObjectHasFrameReleaseFrame
    LightTidyDestroyLight_caller["LightTidyDestroyLight"]
    LightTidyDestroyLight_caller --> _rwObjectHasFrameReleaseFrame
    RpClumpDestroy_caller["RpClumpDestroy"]
    RpClumpDestroy_caller --> _rwObjectHasFrameReleaseFrame
    RpAtomicDestroy_caller["RpAtomicDestroy"]
    RpAtomicDestroy_caller --> _rwObjectHasFrameReleaseFrame
    RwCameraDestroy_caller["RwCameraDestroy"]
    RwCameraDestroy_caller --> _rwObjectHasFrameReleaseFrame
    _rwObjectHasFrameReleaseFrame_callee["_rwObjectHasFrameReleaseFrame"]
    _rwObjectHasFrameReleaseFrame -->|"call"| _rwObjectHasFrameReleaseFrame_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpLightDestroy` | `—` | `0x3be210` |
| `LightTidyDestroyLight` | `—` | `0x3be2f0` |
| `RpClumpDestroy` | `—` | `0x3baab0` |
| `RpAtomicDestroy` | `—` | `0x3ba534` |
| `RwCameraDestroy` | `—` | `0x36d3f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwObjectHasFrameReleaseFrame` | `—` | `0x375d38` | `0x3236bc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x36d41c` | RwCameraDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bab54` | RpClumpDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ba590` | RpAtomicDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3be234` | RpLightDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3be314` | LightTidyDestroyLight | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | _rwObjectHasFrameReleaseFrame | — | DATA | Yes | Yes |
