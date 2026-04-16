# Function: `FUN_004e56d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e56d0` |
| **Signature** | `undefined FUN_004e56d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4e56d0\n0x4e56d8"]
    BB1["Block 1\n0x4e56da\n0x4e56e7"]
    BB2["Block 2\n0x4e56e9\n0x4e56e9"]
    BB3["Block 3\n0x4e56ee\n0x4e56ee"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e56d0 | 0x4e56d8 | 0 | 2 |
| 1 | 0x4e56da | 0x4e56e7 | 1 | 2 |
| 2 | 0x4e56e9 | 0x4e56e9 | 1 | 1 |
| 3 | 0x4e56ee | 0x4e56ee | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | short |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4e3fb0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e56d0["FUN_004e56d0"]
    FUN_005eff60_caller["FUN_005eff60"]
    FUN_005eff60_caller --> FUN_004e56d0
    FUN_004e3fb0_callee["FUN_004e3fb0"]
    FUN_004e56d0 -->|"call"| FUN_004e3fb0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005eff60` | `—` | `0x5eff60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004e3fb0` | `—` | `0x4e3fb0` | `0x4e56e9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5eff66` | FUN_005eff60 | — | UNCONDITIONAL_CALL | Yes | Yes |
