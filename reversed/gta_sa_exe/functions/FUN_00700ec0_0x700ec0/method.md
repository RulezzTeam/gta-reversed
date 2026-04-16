# Function: `FUN_00700ec0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x700ec0` |
| **Signature** | `undefined FUN_00700ec0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x700ec0\n0x700f8a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x700ec0 | 0x700f8a | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |
| parameter | param_3 | float |
| parameter | param_2 | float |
| parameter | param_5 | undefined1 |
| parameter | param_4 | float |
| parameter | param_7 | undefined1 |
| parameter | param_6 | undefined1 |
| parameter | param_9 | undefined4 |
| parameter | param_8 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x734e90, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00700ec0["FUN_00700ec0"]
    FUN_00701780_caller["FUN_00701780"]
    FUN_00701780_caller --> FUN_00700ec0
    FUN_00703f80_caller["FUN_00703f80"]
    FUN_00703f80_caller --> FUN_00700ec0
    FUN_007011c0_caller["FUN_007011c0"]
    FUN_007011c0_caller --> FUN_00700ec0
    FUN_006e7760_caller["FUN_006e7760"]
    FUN_006e7760_caller --> FUN_00700ec0
    FUN_007037c0_caller["FUN_007037c0"]
    FUN_007037c0_caller --> FUN_00700ec0
    FUN_007030a0_caller["FUN_007030a0"]
    FUN_007030a0_caller --> FUN_00700ec0
    FUN_00704150_caller["FUN_00704150"]
    FUN_00704150_caller --> FUN_00700ec0
    FUN_00702f00_caller["FUN_00702f00"]
    FUN_00702f00_caller --> FUN_00700ec0
    None_callee[""]
    FUN_00700ec0 --->|"indirect"| None_callee
    FUN_00734e90_callee["FUN_00734e90"]
    FUN_00700ec0 -->|"call"| FUN_00734e90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00701780` | `—` | `0x701780` |
| `FUN_00703f80` | `—` | `0x703f80` |
| `FUN_007011c0` | `—` | `0x7011c0` |
| `FUN_006e7760` | `—` | `0x6e7760` |
| `FUN_007037c0` | `—` | `0x7037c0` |
| `FUN_007030a0` | `—` | `0x7030a0` |
| `FUN_00704150` | `—` | `0x704150` |
| `FUN_00702f00` | `—` | `0x702f00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x700ecd` | Yes | No |  |
| `FUN_00734e90` | `—` | `0x734e90` | `0x700f82` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x703079` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e78fe` | FUN_006e7760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x701266` | FUN_007011c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7012c7` | FUN_007011c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70186f` | FUN_00701780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x702f31` | FUN_00702f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7033d5` | FUN_007030a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x703957` | FUN_007037c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70407f` | FUN_00703f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70412c` | FUN_00703f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7042f3` | FUN_00704150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x704394` | FUN_00704150 | — | UNCONDITIONAL_CALL | Yes | Yes |
