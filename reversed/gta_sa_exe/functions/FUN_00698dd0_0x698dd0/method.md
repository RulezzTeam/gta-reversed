# Function: `FUN_00698dd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x698dd0` |
| **Signature** | `undefined FUN_00698dd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x698dd0\n0x698dd9"]
    BB1["Block 1\n0x698ddb\n0x698ddf"]
    BB2["Block 2\n0x698de1\n0x698de4"]
    BB3["Block 3\n0x698de6\n0x698deb"]
    BB4["Block 4\n0x698ded\n0x698df0"]
    BB5["Block 5\n0x698df6\n0x698dfa"]
    BB6["Block 6\n0x698dfc\n0x698dff"]
    BB7["Block 7\n0x698e01\n0x698e57"]
    BB8["Block 8\n0x698e59\n0x698e5e"]
    BB9["Block 9\n0x698e5f\n0x698e64"]
    BB10["Block 10\n0x698e59\n0x698e5e"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x698dd0 | 0x698dd9 | 0 | 2 |
| 1 | 0x698ddb | 0x698ddf | 1 | 2 |
| 2 | 0x698de1 | 0x698de4 | 1 | 2 |
| 3 | 0x698de6 | 0x698deb | 1 | 2 |
| 4 | 0x698ded | 0x698df0 | 1 | 1 |
| 5 | 0x698df6 | 0x698dfa | 4 | 2 |
| 6 | 0x698dfc | 0x698dff | 1 | 2 |
| 7 | 0x698e01 | 0x698e57 | 1 | 2 |
| 8 | 0x698e59 | 0x698e5e | 1 | 0 |
| 9 | 0x698e5f | 0x698e64 | 2 | 0 |
| 10 | 0x698e59 | 0x698e5e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pfVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |
| parameter | param_3 | float |
| parameter | param_2 | float |
| parameter | param_4 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x698d60, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00698dd0["FUN_00698dd0"]
    FUN_00698d60_callee["FUN_00698d60"]
    FUN_00698dd0 -->|"call"| FUN_00698d60_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00698d60` | `—` | `0x698d60` | `0x698e2c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62c636` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
