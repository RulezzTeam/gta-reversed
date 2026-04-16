# Function: `FUN_0072d970`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72d970` |
| **Signature** | `undefined FUN_0072d970(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x72d970\n0x72d984"]
    BB1["Block 1\n0x72d9da\n0x72d9e3"]
    BB2["Block 2\n0x72d986\n0x72d99b"]
    BB3["Block 3\n0x72d9a0\n0x72d9b7"]
    BB4["Block 4\n0x72d9b9\n0x72d9bc"]
    BB5["Block 5\n0x72d9c0\n0x72d9cc"]
    BB6["Block 6\n0x72d9ce\n0x72d9d9"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72d970 | 0x72d984 | 0 | 2 |
| 1 | 0x72d9da | 0x72d9e3 | 1 | 0 |
| 2 | 0x72d986 | 0x72d99b | 1 | 1 |
| 3 | 0x72d9a0 | 0x72d9b7 | 2 | 2 |
| 4 | 0x72d9b9 | 0x72d9bc | 1 | 1 |
| 5 | 0x72d9c0 | 0x72d9cc | 2 | 2 |
| 6 | 0x72d9ce | 0x72d9d9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iStack_4` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `psVar2` | local | 3 |
| `uStack_8` | local | 4 |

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
| call_arg | callee: (ram, 0x72d850, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0072d970["FUN_0072d970"]
    FUN_0072dec0_caller["FUN_0072dec0"]
    FUN_0072dec0_caller --> FUN_0072d970
    FUN_0072d850_callee["FUN_0072d850"]
    FUN_0072d970 -->|"call"| FUN_0072d850_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0072dec0` | `—` | `0x72dec0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0072d850` | `—` | `0x72d850` | `0x72d9b0` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x72def8` | FUN_0072dec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72df5f` | FUN_0072dec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
