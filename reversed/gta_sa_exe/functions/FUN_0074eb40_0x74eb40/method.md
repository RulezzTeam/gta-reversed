# Function: `FUN_0074eb40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74eb40` |
| **Signature** | `undefined FUN_0074eb40(void)` |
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
    BB0["Block 0\n0x74eb40\n0x74eb5b"]
    BB1["Block 1\n0x74eb5d\n0x74eb71"]
    BB2["Block 2\n0x74eb79\n0x74eb79"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74eb40 | 0x74eb5b | 0 | 2 |
| 1 | 0x74eb5d | 0x74eb71 | 1 | 1 |
| 2 | 0x74eb79 | 0x74eb79 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x75e270, 8) |
| call_arg | callee: (ram, 0x805820, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0074eb40["FUN_0074eb40"]
    FUN_0075e310_caller["FUN_0075e310"]
    FUN_0075e310_caller --> FUN_0074eb40
    FUN_0075e300_caller["FUN_0075e300"]
    FUN_0075e300_caller --> FUN_0074eb40
    FUN_0075e270_callee["FUN_0075e270"]
    FUN_0074eb40 -->|"call"| FUN_0075e270_callee
    FUN_00805820_callee["FUN_00805820"]
    FUN_0074eb40 -->|"call"| FUN_00805820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0075e310` | `—` | `0x75e310` |
| `FUN_0075e300` | `—` | `0x75e300` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0075e270` | `—` | `0x75e270` | `0x74eb42` | No | No |  |
| `FUN_00805820` | `—` | `0x805820` | `0x74eb5e` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x75e300` | FUN_0075e300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75e3bf` | FUN_0075e310 | — | UNCONDITIONAL_CALL | Yes | Yes |
