# Function: `FUN_01140990`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1140990` |
| **Signature** | `undefined FUN_01140990(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x1140990\n0x11409a7"]
    BB1["Block 1\n0x11409a9\n0x11409b5"]
    BB2["Block 2\n0x11409ba\n0x11409c0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1140990 | 0x11409a7 | 0 | 2 |
| 1 | 0x11409a9 | 0x11409b5 | 1 | 1 |
| 2 | 0x11409ba | 0x11409c0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x1140870, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01140990["FUN_01140990"]
    FUN_011418f0_caller["FUN_011418f0"]
    FUN_011418f0_caller --> FUN_01140990
    FUN_011411b0_caller["FUN_011411b0"]
    FUN_011411b0_caller --> FUN_01140990
    FUN_01140870_callee["FUN_01140870"]
    FUN_01140990 -->|"call"| FUN_01140870_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011418f0` | `—` | `0x11418f0` |
| `FUN_011411b0` | `—` | `0x11411b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01140870` | `—` | `0x1140870` | `0x11409b5` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11411dc` | FUN_011411b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1141930` | FUN_011418f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
