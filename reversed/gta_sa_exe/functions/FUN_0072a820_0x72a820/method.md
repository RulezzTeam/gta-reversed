# Function: `FUN_0072a820`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72a820` |
| **Signature** | `undefined FUN_0072a820(void)` |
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
    BB0["Block 0\n0x72a820\n0x72a853"]
    BB1["Block 1\n0x72a85a\n0x72a85a"]
    BB2["Block 2\n0x72a855\n0x72a858"]
    BB3["Block 3\n0x72a85f\n0x72a998"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72a820 | 0x72a853 | 0 | 2 |
| 1 | 0x72a85a | 0x72a85a | 1 | 1 |
| 2 | 0x72a855 | 0x72a858 | 1 | 1 |
| 3 | 0x72a85f | 0x72a998 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_20` | local | 2 |
| `fStack_24` | local | 2 |
| `fStack_28` | local | 2 |
| `fStack_2c` | local | 2 |
| `fStack_30` | local | 6 |
| `fStack_34` | local | 6 |
| `fStack_38` | local | 6 |
| `fStack_3c` | local | 6 |
| `fStack_40` | local | 6 |
| `iVar2` | local | 3 |
| `pfVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ab290, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x4aa440, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0072a820["FUN_0072a820"]
    FUN_0072a9a0_caller["FUN_0072a9a0"]
    FUN_0072a9a0_caller --> FUN_0072a820
    FUN_004ab290_callee["FUN_004ab290"]
    FUN_0072a820 -->|"call"| FUN_004ab290_callee
    _rand_callee["_rand"]
    FUN_0072a820 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0072a820 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0072a820 -->|"call"| _rand_callee
    FUN_004aa440_callee["FUN_004aa440"]
    FUN_0072a820 -->|"call"| FUN_004aa440_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0072a9a0` | `—` | `0x72a9a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ab290` | `—` | `0x4ab290` | `0x72a847` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x72a8ab` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x72a8d2` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x72a8f9` | No | No |  |
| `FUN_004aa440` | `—` | `0x4aa440` | `0x72a990` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x72aae0` | FUN_0072a9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
