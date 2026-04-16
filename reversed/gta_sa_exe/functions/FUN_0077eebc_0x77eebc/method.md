# Function: `FUN_0077eebc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77eebc` |
| **Signature** | `undefined FUN_0077eebc(void)` |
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
    BB0["Block 0\n0x77eebc\n0x77eec7"]
    BB1["Block 1\n0x77eec9\n0x77eec9"]
    BB2["Block 2\n0x77eecb\n0x77eed0"]
    BB3["Block 3\n0x77eed2\n0x77eed2"]
    BB4["Block 4\n0x77eed4\n0x77eef4"]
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
| 0 | 0x77eebc | 0x77eec7 | 0 | 2 |
| 1 | 0x77eec9 | 0x77eec9 | 1 | 1 |
| 2 | 0x77eecb | 0x77eed0 | 2 | 2 |
| 3 | 0x77eed2 | 0x77eed2 | 1 | 1 |
| 4 | 0x77eed4 | 0x77eef4 | 2 | 0 |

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
| parameter | param_8 | undefined4 * |
| parameter | param_7 | undefined4 |
| parameter | param_9 | undefined4 * |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x20, 4) |
| global_write | addr: (stack, 0x24, 4) |
| call_arg | callee: (ram, 0x77eb3c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0077eebc["FUN_0077eebc"]
    FUN_0077eef7_caller["FUN_0077eef7"]
    FUN_0077eef7_caller --> FUN_0077eebc
    FUN_0077eb3c_callee["FUN_0077eb3c"]
    FUN_0077eebc -->|"call"| FUN_0077eb3c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0077eef7` | `—` | `0x77eef7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0077eb3c` | `—` | `0x77eb3c` | `0x77eeed` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x77f002` | FUN_0077eef7 | — | UNCONDITIONAL_CALL | Yes | Yes |
