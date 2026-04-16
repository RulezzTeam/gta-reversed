# Function: `FUN_00755aa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x755aa0` |
| **Signature** | `undefined FUN_00755aa0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x755aa0\n0x755ad3"]
    BB1["Block 1\n0x755ad9\n0x755ae8"]
    BB2["Block 2\n0x755aee\n0x755aff"]
    BB3["Block 3\n0x755b01\n0x755b12"]
    BB4["Block 4\n0x755b3a\n0x755b4b"]
    BB5["Block 5\n0x755b4d\n0x755b5e"]
    BB6["Block 6\n0x755b60\n0x755b67"]
    BB7["Block 7\n0x755b74\n0x755b76"]
    BB8["Block 8\n0x755b78\n0x755b78"]
    BB9["Block 9\n0x755b7d\n0x755b82"]
    BB10["Block 10\n0x755b69\n0x755b73"]
    BB11["Block 11\n0x755b14\n0x755b1b"]
    BB12["Block 12\n0x755b28\n0x755b39"]
    BB13["Block 13\n0x755b1d\n0x755b27"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB11
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x755aa0 | 0x755ad3 | 0 | 2 |
| 1 | 0x755ad9 | 0x755ae8 | 1 | 2 |
| 2 | 0x755aee | 0x755aff | 1 | 2 |
| 3 | 0x755b01 | 0x755b12 | 1 | 2 |
| 4 | 0x755b3a | 0x755b4b | 2 | 2 |
| 5 | 0x755b4d | 0x755b5e | 1 | 2 |
| 6 | 0x755b60 | 0x755b67 | 1 | 2 |
| 7 | 0x755b74 | 0x755b76 | 1 | 2 |
| 8 | 0x755b78 | 0x755b78 | 1 | 1 |
| 9 | 0x755b7d | 0x755b82 | 6 | 0 |
| 10 | 0x755b69 | 0x755b73 | 1 | 0 |
| 11 | 0x755b14 | 0x755b1b | 1 | 2 |
| 12 | 0x755b28 | 0x755b39 | 1 | 0 |
| 13 | 0x755b1d | 0x755b27 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `fStack_10` | local | 2 |
| `fStack_4` | local | 2 |
| `fStack_8` | local | 2 |
| `fStack_c` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7558f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00755aa0["FUN_00755aa0"]
    FUN_007c9680_caller["FUN_007c9680"]
    FUN_007c9680_caller --> FUN_00755aa0
    FUN_007558f0_callee["FUN_007558f0"]
    FUN_00755aa0 -->|"call"| FUN_007558f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007c9680` | `—` | `0x7c9680` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007558f0` | `—` | `0x7558f0` | `0x755ab7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7c9975` | FUN_007c9680 | — | UNCONDITIONAL_CALL | Yes | Yes |
