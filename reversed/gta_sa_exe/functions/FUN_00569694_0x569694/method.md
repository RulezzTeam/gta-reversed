# Function: `FUN_00569694`

| Property | Value |
| -------- | ----- |
| **Address** | `0x569694` |
| **Signature** | `undefined FUN_00569694(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x569694\n0x5696a7"]
    BB1["Block 1\n0x5696b3\n0x5696ba"]
    BB2["Block 2\n0x5696a9\n0x5696b2"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x569694 | 0x5696a7 | 0 | 2 |
| 1 | 0x5696b3 | 0x5696ba | 1 | 0 |
| 2 | 0x5696a9 | 0x5696b2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_stack_0000003c` | local | 1 |
| `uStack00000030` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5674e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_00569694["FUN_00569694"]
    FUN_00401bc5_caller["FUN_00401bc5"]
    FUN_00401bc5_caller --> FUN_00569694
    FUN_005674e0_callee["FUN_005674e0"]
    FUN_00569694 -->|"call"| FUN_005674e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401bc5` | `—` | `0x401bc5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x56969d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401bdb` | FUN_00401bc5 | — | UNCONDITIONAL_CALL | Yes | Yes |
