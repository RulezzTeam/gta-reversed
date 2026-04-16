# Function: `FUN_006ff2d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ff2d0` |
| **Signature** | `undefined FUN_006ff2d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6ff2d0\n0x6ff2f7"]
    BB1["Block 1\n0x6ff2f9\n0x6ff2f9"]
    BB2["Block 2\n0x6ff2fd\n0x6ff303"]
    BB3["Block 3\n0x6ff305\n0x6ff305"]
    BB4["Block 4\n0x6ff309\n0x6ff30f"]
    BB5["Block 5\n0x6ff311\n0x6ff311"]
    BB6["Block 6\n0x6ff315\n0x6ff31b"]
    BB7["Block 7\n0x6ff31d\n0x6ff31d"]
    BB8["Block 8\n0x6ff321\n0x6ff34b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ff2d0 | 0x6ff2f7 | 0 | 2 |
| 1 | 0x6ff2f9 | 0x6ff2f9 | 1 | 1 |
| 2 | 0x6ff2fd | 0x6ff303 | 2 | 2 |
| 3 | 0x6ff305 | 0x6ff305 | 1 | 1 |
| 4 | 0x6ff309 | 0x6ff30f | 2 | 2 |
| 5 | 0x6ff311 | 0x6ff311 | 1 | 1 |
| 6 | 0x6ff315 | 0x6ff31b | 2 | 2 |
| 7 | 0x6ff31d | 0x6ff31d | 1 | 1 |
| 8 | 0x6ff321 | 0x6ff34b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 3 |
| `param_5` | param | 3 |
| `param_6` | param | 3 |
| `param_7` | param | 3 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `uStack_1` | local | 2 |
| `uStack_10` | local | 2 |
| `uStack_3` | local | 2 |
| `uStack_7` | local | 2 |
| `uStack_b` | local | 2 |
| `uStack_f` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_8 | undefined4 |
| parameter | param_7 | undefined1 * |
| parameter | param_9 | undefined4 |
| parameter | param_4 | undefined1 * |
| parameter | param_3 | undefined4 |
| parameter | param_6 | undefined1 * |
| parameter | param_5 | undefined1 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6feda0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006ff2d0["FUN_006ff2d0"]
    FUN_00533790_caller["FUN_00533790"]
    FUN_00533790_caller --> FUN_006ff2d0
    FUN_006feda0_callee["FUN_006feda0"]
    FUN_006ff2d0 -->|"call"| FUN_006feda0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00533790` | `—` | `0x533790` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006feda0` | `—` | `0x6feda0` | `0x6ff33e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x533887` | FUN_00533790 | — | UNCONDITIONAL_CALL | Yes | Yes |
