# Function: `FUN_0116a320`

| Property | Value |
| -------- | ----- |
| **Address** | `0x116a320` |
| **Signature** | `undefined FUN_0116a320(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x116a320\n0x116a354"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x116a320 | 0x116a354 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xcc36e0, 8) |
| call_arg | callee: (ram, 0xd44440, 8) |
| call_arg | callee: (ram, 0xd446c0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0116a320["FUN_0116a320"]
    FUN_01168d50_caller["FUN_01168d50"]
    FUN_01168d50_caller --> FUN_0116a320
    FUN_01168fb0_caller["FUN_01168fb0"]
    FUN_01168fb0_caller --> FUN_0116a320
    FUN_00cc36e0_callee["FUN_00cc36e0"]
    FUN_0116a320 -->|"call"| FUN_00cc36e0_callee
    FUN_00d44440_callee["FUN_00d44440"]
    FUN_0116a320 -->|"call"| FUN_00d44440_callee
    FUN_00d446c0_callee["FUN_00d446c0"]
    FUN_0116a320 -->|"call"| FUN_00d446c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01168d50` | `—` | `0x1168d50` |
| `FUN_01168fb0` | `—` | `0x1168fb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00cc36e0` | `—` | `0xcc36e0` | `0x116a336` | No | No |  |
| `FUN_00d44440` | `—` | `0xd44440` | `0x116a345` | No | No |  |
| `FUN_00d446c0` | `—` | `0xd446c0` | `0x116a34c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1168f33` | FUN_01168d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11691bd` | FUN_01168fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1169233` | FUN_01168fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
