# Function: `FUN_0066aed0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66aed0` |
| **Signature** | `undefined FUN_0066aed0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x66aed0\n0x66aedf"]
    BB1["Block 1\n0x66aee1\n0x66aeee"]
    BB2["Block 2\n0x66aef0\n0x66aef3"]
    BB3["Block 3\n0x66aef5\n0x66aef8"]
    BB4["Block 4\n0x66aefa\n0x66af03"]
    BB5["Block 5\n0x66af05\n0x66af0e"]
    BB6["Block 6\n0x66af10\n0x66af21"]
    BB7["Block 7\n0x66af23\n0x66af34"]
    BB8["Block 8\n0x66af4a\n0x66af4e"]
    BB9["Block 9\n0x66af36\n0x66af47"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66aed0 | 0x66aedf | 0 | 2 |
| 1 | 0x66aee1 | 0x66aeee | 1 | 2 |
| 2 | 0x66aef0 | 0x66aef3 | 1 | 2 |
| 3 | 0x66aef5 | 0x66aef8 | 1 | 2 |
| 4 | 0x66aefa | 0x66af03 | 1 | 2 |
| 5 | 0x66af05 | 0x66af0e | 1 | 2 |
| 6 | 0x66af10 | 0x66af21 | 1 | 2 |
| 7 | 0x66af23 | 0x66af34 | 1 | 2 |
| 8 | 0x66af4a | 0x66af4e | 8 | 0 |
| 9 | 0x66af36 | 0x66af47 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x5fe9c0, 8) |
| call_arg | callee: (ram, 0x5fe9c0, 8) |
| call_arg | callee: (ram, 0x601d10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0066aed0["FUN_0066aed0"]
    FUN_0066fda0_caller["FUN_0066fda0"]
    FUN_0066fda0_caller --> FUN_0066aed0
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0066aed0 -->|"call"| FUN_005df8f0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0066aed0 -->|"call"| FUN_005df8f0_callee
    FUN_005fe9c0_callee["FUN_005fe9c0"]
    FUN_0066aed0 -->|"call"| FUN_005fe9c0_callee
    FUN_005fe9c0_callee["FUN_005fe9c0"]
    FUN_0066aed0 -->|"call"| FUN_005fe9c0_callee
    FUN_00601d10_callee["FUN_00601d10"]
    FUN_0066aed0 -->|"call"| FUN_00601d10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0066fda0` | `—` | `0x66fda0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x66aefc` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x66af07` | No | No |  |
| `FUN_005fe9c0` | `—` | `0x5fe9c0` | `0x66af17` | No | No |  |
| `FUN_005fe9c0` | `—` | `0x5fe9c0` | `0x66af2a` | No | No |  |
| `FUN_00601d10` | `—` | `0x601d10` | `0x66af38` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x66ff8c` | FUN_0066fda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
