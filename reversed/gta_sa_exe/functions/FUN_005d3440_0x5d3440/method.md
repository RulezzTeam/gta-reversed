# Function: `FUN_005d3440`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d3440` |
| **Signature** | `undefined FUN_005d3440(void)` |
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
    BB0["Block 0\n0x5d3440\n0x5d3489"]
    BB1["Block 1\n0x5d348b\n0x5d3492"]
    BB2["Block 2\n0x5d3497\n0x5d34b8"]
    BB3["Block 3\n0x5d34bc\n0x5d34bf"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d3440 | 0x5d3489 | 0 | 2 |
| 1 | 0x5d348b | 0x5d3492 | 1 | 1 |
| 2 | 0x5d3497 | 0x5d34b8 | 2 | 2 |
| 3 | 0x5d34bc | 0x5d34bf | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `puVar1` | local | 3 |
| `puVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d3440["FUN_005d3440"]
    FUN_005d17b0_caller["FUN_005d17b0"]
    FUN_005d17b0_caller --> FUN_005d3440
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d3440 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d3440 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d3440 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d3440 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d3440 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d3440 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d3440 -->|"call"| FUN_005d1300_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d17b0` | `—` | `0x5d17b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d3448` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d3454` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d3460` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d346c` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d3478` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d349a` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d34a2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d191b` | FUN_005d17b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
