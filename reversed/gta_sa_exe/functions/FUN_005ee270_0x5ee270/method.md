# Function: `FUN_005ee270`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ee270` |
| **Signature** | `undefined FUN_005ee270(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5ee270\n0x5ee27a"]
    BB1["Block 1\n0x5ee280\n0x5ee2b4"]
    BB2["Block 2\n0x5ee2b6\n0x5ee2d8"]
    BB3["Block 3\n0x5ee2db\n0x5ee2f7"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ee270 | 0x5ee27a | 0 | 2 |
| 1 | 0x5ee280 | 0x5ee2b4 | 1 | 2 |
| 2 | 0x5ee2b6 | 0x5ee2d8 | 1 | 0 |
| 3 | 0x5ee2db | 0x5ee2f7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5eb2e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5edd90, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005ee270["FUN_005ee270"]
    FUN_005eeca0_caller["FUN_005eeca0"]
    FUN_005eeca0_caller --> FUN_005ee270
    FUN_005eb2e0_callee["FUN_005eb2e0"]
    FUN_005ee270 -->|"call"| FUN_005eb2e0_callee
    FUN_005edd90_callee["FUN_005edd90"]
    FUN_005ee270 -->|"call"| FUN_005edd90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005eeca0` | `—` | `0x5eeca0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005eb2e0` | `—` | `0x5eb2e0` | `0x5ee2c7` | No | No |  |
| `FUN_005edd90` | `—` | `0x5edd90` | `0x5ee2ef` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5eed19` | FUN_005eeca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
