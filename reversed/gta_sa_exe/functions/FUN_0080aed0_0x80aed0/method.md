# Function: `FUN_0080aed0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80aed0` |
| **Signature** | `undefined FUN_0080aed0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x80aed0\n0x80aed7"]
    BB1["Block 1\n0x80aee4\n0x80aef0"]
    BB2["Block 2\n0x80aef2\n0x80af1e"]
    BB3["Block 3\n0x80af21\n0x80af21"]
    BB4["Block 4\n0x80af21\n0x80af21"]
    BB5["Block 5\n0x80af23\n0x80af23"]
    BB6["Block 6\n0x80af25\n0x80af36"]
    BB7["Block 7\n0x80af39\n0x80af45"]
    BB8["Block 8\n0x80af47\n0x80af4d"]
    BB9["Block 9\n0x80af4e\n0x80af53"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80aed0 | 0x80aed7 | 0 | 2 |
| 1 | 0x80aee4 | 0x80aef0 | 2 | 2 |
| 2 | 0x80aef2 | 0x80af1e | 1 | 1 |
| 3 | 0x80af21 | 0x80af21 | 2 | 2 |
| 4 | 0x80af21 | 0x80af21 | 1 | 1 |
| 5 | 0x80af23 | 0x80af23 | 1 | 2 |
| 6 | 0x80af25 | 0x80af36 | 1 | 1 |
| 7 | 0x80af39 | 0x80af45 | 3 | 2 |
| 8 | 0x80af47 | 0x80af4d | 1 | 0 |
| 9 | 0x80af4e | 0x80af53 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `param_3` | param | 3 |
| `param_4` | param | 3 |
| `piVar1` | local | 1 |
| `puVar2` | local | 1 |
| `puVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_3 | uint |
| parameter | param_1 | int |
| parameter | param_4 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000076, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0080aed0["FUN_0080aed0"]
    FUN_0080aa80_caller["FUN_0080aa80"]
    FUN_0080aa80_caller --> FUN_0080aed0
    None_callee[""]
    FUN_0080aed0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0080aa80` | `—` | `0x80aa80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x80af07` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80abcd` | FUN_0080aa80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80ad38` | FUN_0080aa80 | — | UNCONDITIONAL_CALL | Yes | Yes |
