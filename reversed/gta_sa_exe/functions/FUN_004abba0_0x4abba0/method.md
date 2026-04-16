# Function: `FUN_004abba0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4abba0` |
| **Signature** | `undefined FUN_004abba0(void)` |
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
    BB0["Block 0\n0x4abba0\n0x4abbdc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4abba0 | 0x4abbdc | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5429f0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004abba0["FUN_004abba0"]
    FUN_006ae0d0_caller["FUN_006ae0d0"]
    FUN_006ae0d0_caller --> FUN_004abba0
    FUN_004b0020_caller["FUN_004b0020"]
    FUN_004b0020_caller --> FUN_004abba0
    FUN_0068a1d0_caller["FUN_0068a1d0"]
    FUN_0068a1d0_caller --> FUN_004abba0
    FUN_005429f0_callee["FUN_005429f0"]
    FUN_004abba0 -->|"call"| FUN_005429f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006ae0d0` | `—` | `0x6ae0d0` |
| `FUN_004b0020` | `—` | `0x4b0020` |
| `FUN_0068a1d0` | `—` | `0x68a1d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x4abbd4` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b00d4` | FUN_004b0020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b017e` | FUN_004b0020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ae4c5` | FUN_006ae0d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ae782` | FUN_006ae0d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x680873` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68a390` | FUN_0068a1d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
