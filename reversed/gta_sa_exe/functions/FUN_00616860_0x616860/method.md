# Function: `FUN_00616860`

| Property | Value |
| -------- | ----- |
| **Address** | `0x616860` |
| **Signature** | `undefined FUN_00616860(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x616860\n0x61686f"]
    BB1["Block 1\n0x616871\n0x616871"]
    BB2["Block 2\n0x616879\n0x616880"]
    BB3["Block 3\n0x616882\n0x616882"]
    BB4["Block 4\n0x616887\n0x6168d1"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x616860 | 0x61686f | 0 | 2 |
| 1 | 0x616871 | 0x616871 | 1 | 1 |
| 2 | 0x616879 | 0x616880 | 2 | 2 |
| 3 | 0x616882 | 0x616882 | 1 | 1 |
| 4 | 0x616887 | 0x6168d1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `param_3` | param | 3 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_3 | int |
| parameter | param_6 | char |
| parameter | param_5 | char |
| parameter | param_7 | short |
| parameter | param_2 | float |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x568b80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00616860["FUN_00616860"]
    FUN_00614720_caller["FUN_00614720"]
    FUN_00614720_caller --> FUN_00616860
    FUN_005fc9b0_caller["FUN_005fc9b0"]
    FUN_005fc9b0_caller --> FUN_00616860
    FUN_00568b80_callee["FUN_00568b80"]
    FUN_00616860 -->|"call"| FUN_00568b80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00614720` | `—` | `0x614720` |
| `FUN_005fc9b0` | `—` | `0x5fc9b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00568b80` | `—` | `0x568b80` | `0x6168c0` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fca6f` | FUN_005fc9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614c8f` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x615018` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6151fa` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6154af` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fcf5c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd0d4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd40d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd587` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64d0a3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858c1c` | — | FUN_00616860 | — | READ | Yes | Yes |
