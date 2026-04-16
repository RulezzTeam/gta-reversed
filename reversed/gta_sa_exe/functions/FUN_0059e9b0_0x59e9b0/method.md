# Function: `FUN_0059e9b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59e9b0` |
| **Signature** | `undefined FUN_0059e9b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x59e9b0\n0x59e9b2"]
    BB1["Block 1\n0x59e9b5\n0x59e9b8"]
    BB2["Block 2\n0x59e9c8\n0x59e9cf"]
    BB3["Block 3\n0x59e9d1\n0x59e9ee"]
    BB4["Block 4\n0x59e9f0\n0x59e9f2"]
    BB5["Block 5\n0x59e9c3\n0x59e9c5"]
    BB6["Block 6\n0x59e9c3\n0x59e9c5"]
    BB7["Block 7\n0x59e9ba\n0x59e9c1"]
    BB8["Block 8\n0x59e9c3\n0x59e9c5"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB1
    BB7 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59e9b0 | 0x59e9b2 | 0 | 1 |
| 1 | 0x59e9b5 | 0x59e9b8 | 2 | 2 |
| 2 | 0x59e9c8 | 0x59e9cf | 1 | 2 |
| 3 | 0x59e9d1 | 0x59e9ee | 1 | 2 |
| 4 | 0x59e9f0 | 0x59e9f2 | 1 | 0 |
| 5 | 0x59e9c3 | 0x59e9c5 | 1 | 0 |
| 6 | 0x59e9c3 | 0x59e9c5 | 1 | 0 |
| 7 | 0x59e9ba | 0x59e9c1 | 1 | 2 |
| 8 | 0x59e9c3 | 0x59e9c5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pcVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x59e750, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0059e9b0["FUN_0059e9b0"]
    FUN_005a1580_caller["FUN_005a1580"]
    FUN_005a1580_caller --> FUN_0059e9b0
    FUN_005a0d96_caller["FUN_005a0d96"]
    FUN_005a0d96_caller --> FUN_0059e9b0
    FUN_0059e750_callee["FUN_0059e750"]
    FUN_0059e9b0 -->|"call"| FUN_0059e750_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a1580` | `—` | `0x5a1580` |
| `FUN_005a0d96` | `—` | `0x5a0d96` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059e750` | `—` | `0x59e750` | `0x59e9e7` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a0f76` | FUN_005a0d96 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a16bf` | FUN_005a1580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d83e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
