# Function: `FUN_007d2220`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d2220` |
| **Signature** | `undefined FUN_007d2220(void)` |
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
    BB0["Block 0\n0x7d2220\n0x7d2230"]
    BB1["Block 1\n0x7d2236\n0x7d223b"]
    BB2["Block 2\n0x7d2241\n0x7d2319"]
    BB3["Block 3\n0x7d231c\n0x7d2321"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d2220 | 0x7d2230 | 0 | 2 |
| 1 | 0x7d2236 | 0x7d223b | 1 | 2 |
| 2 | 0x7d2241 | 0x7d2319 | 1 | 1 |
| 3 | 0x7d231c | 0x7d2321 | 3 | 0 |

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
| parameter | param_2 | int |
| parameter | param_3 | undefined1 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7d1ae0, 8) |
| call_arg | callee: (ram, 0x7d1870, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007d2220["FUN_007d2220"]
    FUN_007e38a0_caller["FUN_007e38a0"]
    FUN_007e38a0_caller --> FUN_007d2220
    FUN_007d1ae0_callee["FUN_007d1ae0"]
    FUN_007d2220 -->|"call"| FUN_007d1ae0_callee
    FUN_007d1870_callee["FUN_007d1870"]
    FUN_007d2220 -->|"call"| FUN_007d1870_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007e38a0` | `—` | `0x7e38a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007d1ae0` | `—` | `0x7d1ae0` | `0x7d22c0` | No | No |  |
| `FUN_007d1870` | `—` | `0x7d1870` | `0x7d2314` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7e3cda` | FUN_007e38a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
