# Function: `FUN_004d7e40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d7e40` |
| **Signature** | `undefined FUN_004d7e40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x4d7e40\n0x4d7e58"]
    BB1["Block 1\n0x4d7e5a\n0x4d7e69"]
    BB2["Block 2\n0x4d7e6b\n0x4d7e7a"]
    BB3["Block 3\n0x4d7e7c\n0x4d7e86"]
    BB4["Block 4\n0x4d7e88\n0x4d7e9e"]
    BB5["Block 5\n0x4d7ea0\n0x4d7ea0"]
    BB6["Block 6\n0x4d7ea6\n0x4d7ebb"]
    BB7["Block 7\n0x4d7ec6\n0x4d7ed1"]
    BB8["Block 8\n0x4d7ed3\n0x4d7ee0"]
    BB9["Block 9\n0x4d7ee2\n0x4d7ee4"]
    BB10["Block 10\n0x4d7eea\n0x4d7ef6"]
    BB11["Block 11\n0x4d7ef7\n0x4d7f04"]
    BB12["Block 12\n0x4d7f06\n0x4d7f08"]
    BB13["Block 13\n0x4d7f0e\n0x4d7f1a"]
    BB14["Block 14\n0x4d7ebf\n0x4d7ec5"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d7e40 | 0x4d7e58 | 0 | 2 |
| 1 | 0x4d7e5a | 0x4d7e69 | 1 | 2 |
| 2 | 0x4d7e6b | 0x4d7e7a | 1 | 2 |
| 3 | 0x4d7e7c | 0x4d7e86 | 1 | 2 |
| 4 | 0x4d7e88 | 0x4d7e9e | 1 | 2 |
| 5 | 0x4d7ea0 | 0x4d7ea0 | 1 | 1 |
| 6 | 0x4d7ea6 | 0x4d7ebb | 2 | 2 |
| 7 | 0x4d7ec6 | 0x4d7ed1 | 1 | 2 |
| 8 | 0x4d7ed3 | 0x4d7ee0 | 1 | 2 |
| 9 | 0x4d7ee2 | 0x4d7ee4 | 1 | 1 |
| 10 | 0x4d7eea | 0x4d7ef6 | 2 | 0 |
| 11 | 0x4d7ef7 | 0x4d7f04 | 1 | 2 |
| 12 | 0x4d7f06 | 0x4d7f08 | 1 | 1 |
| 13 | 0x4d7f0e | 0x4d7f1a | 2 | 0 |
| 14 | 0x4d7ebf | 0x4d7ec5 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `fVar2` | local | 8 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |
| parameter | param_4 | uint |
| parameter | param_1 | float |
| parameter | param_2 | float |
| parameter | param_5 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x50ae10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_004d7e40["FUN_004d7e40"]
    FUN_004ef400_caller["FUN_004ef400"]
    FUN_004ef400_caller --> FUN_004d7e40
    FUN_004f0000_caller["FUN_004f0000"]
    FUN_004f0000_caller --> FUN_004d7e40
    FUN_0050ae10_callee["FUN_0050ae10"]
    FUN_004d7e40 -->|"call"| FUN_0050ae10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ef400` | `—` | `0x4ef400` |
| `FUN_004f0000` | `—` | `0x4f0000` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0050ae10` | `—` | `0x50ae10` | `0x4d7e51` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f06db` | FUN_004f0000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f0936` | FUN_004f0000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f09dd` | FUN_004f0000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ef42d` | FUN_004ef400 | — | UNCONDITIONAL_CALL | Yes | Yes |
