# Function: `FUN_006ea8a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ea8a0` |
| **Signature** | `undefined FUN_006ea8a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6ea8a0\n0x6ea8f0"]
    BB1["Block 1\n0x6ea917\n0x6ea91c"]
    BB2["Block 2\n0x6ea8f2\n0x6ea902"]
    BB3["Block 3\n0x6ea904\n0x6ea90e"]
    BB4["Block 4\n0x6ea911\n0x6ea916"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ea8a0 | 0x6ea8f0 | 0 | 2 |
| 1 | 0x6ea917 | 0x6ea91c | 1 | 0 |
| 2 | 0x6ea8f2 | 0x6ea902 | 1 | 2 |
| 3 | 0x6ea904 | 0x6ea90e | 1 | 1 |
| 4 | 0x6ea911 | 0x6ea916 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `fStack_30` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 2 |
| `uStack_24` | local | 2 |
| `uStack_34` | local | 2 |
| `uStack_38` | local | 2 |
| `uStack_8` | local | 2 |
| `uStack_9` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined1 * |
| parameter | param_2 | undefined4 * |
| parameter | param_4 | float |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5674e0, 8) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006ea8a0["FUN_006ea8a0"]
    FUN_006ea920_caller["FUN_006ea920"]
    FUN_006ea920_caller --> FUN_006ea8a0
    FUN_006ea960_caller["FUN_006ea960"]
    FUN_006ea960_caller --> FUN_006ea8a0
    FUN_005674e0_callee["FUN_005674e0"]
    FUN_006ea8a0 -->|"call"| FUN_005674e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006ea920` | `—` | `0x6ea920` |
| `FUN_006ea960` | `—` | `0x6ea960` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x6ea8e6` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ea993` | FUN_006ea960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ea948` | FUN_006ea920 | — | UNCONDITIONAL_CALL | Yes | Yes |
