# Function: `FUN_006114c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6114c0` |
| **Signature** | `undefined FUN_006114c0(void)` |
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
    BB0["Block 0\n0x6114c0\n0x611521"]
    BB1["Block 1\n0x61153c\n0x611541"]
    BB2["Block 2\n0x611523\n0x61153b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6114c0 | 0x611521 | 0 | 2 |
| 1 | 0x61153c | 0x611541 | 1 | 0 |
| 2 | 0x611523 | 0x61153b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `fStack_30` | local | 3 |
| `iStack_3c` | local | 3 |
| `param_1` | param | 1 |
| `uStack_34` | local | 3 |
| `uStack_38` | local | 3 |
| `uStack_9` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5674e0, 8) |
| call_arg | callee: (ram, 0x55e7d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006114c0["FUN_006114c0"]
    FUN_00614720_caller["FUN_00614720"]
    FUN_00614720_caller --> FUN_006114c0
    FUN_005674e0_callee["FUN_005674e0"]
    FUN_006114c0 -->|"call"| FUN_005674e0_callee
    FUN_0055e7d0_callee["FUN_0055e7d0"]
    FUN_006114c0 -->|"call"| FUN_0055e7d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00614720` | `—` | `0x614720` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x611513` | No | No |  |
| `FUN_0055e7d0` | `—` | `0x55e7d0` | `0x61152e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6152d5` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
