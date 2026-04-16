# Function: `FUN_0066ade0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66ade0` |
| **Signature** | `undefined FUN_0066ade0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x66ade0\n0x66ade9"]
    BB1["Block 1\n0x66adf7\n0x66ae15"]
    BB2["Block 2\n0x66ae43\n0x66ae4b"]
    BB3["Block 3\n0x66ae52\n0x66ae52"]
    BB4["Block 4\n0x66ae4d\n0x66ae50"]
    BB5["Block 5\n0x66ae55\n0x66ae5a"]
    BB6["Block 6\n0x66ae61\n0x66ae61"]
    BB7["Block 7\n0x66ae5c\n0x66ae5f"]
    BB8["Block 8\n0x66ae64\n0x66aea3"]
    BB9["Block 9\n0x66aeb4\n0x66aeb9"]
    BB10["Block 10\n0x66aea5\n0x66aeb1"]
    BB11["Block 11\n0x66ae17\n0x66ae1b"]
    BB12["Block 12\n0x66adeb\n0x66adef"]
    BB13["Block 13\n0x66ae1b\n0x66ae1b"]
    BB14["Block 14\n0x66ae1d\n0x66ae2a"]
    BB15["Block 15\n0x66ae2c\n0x66ae37"]
    BB16["Block 16\n0x66ae3c\n0x66ae40"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB12
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66ade0 | 0x66ade9 | 0 | 2 |
| 1 | 0x66adf7 | 0x66ae15 | 1 | 2 |
| 2 | 0x66ae43 | 0x66ae4b | 1 | 2 |
| 3 | 0x66ae52 | 0x66ae52 | 1 | 1 |
| 4 | 0x66ae4d | 0x66ae50 | 1 | 1 |
| 5 | 0x66ae55 | 0x66ae5a | 2 | 2 |
| 6 | 0x66ae61 | 0x66ae61 | 1 | 1 |
| 7 | 0x66ae5c | 0x66ae5f | 1 | 1 |
| 8 | 0x66ae64 | 0x66aea3 | 2 | 2 |
| 9 | 0x66aeb4 | 0x66aeb9 | 1 | 0 |
| 10 | 0x66aea5 | 0x66aeb1 | 1 | 0 |
| 11 | 0x66ae17 | 0x66ae1b | 1 | 1 |
| 12 | 0x66adeb | 0x66adef | 1 | 1 |
| 13 | 0x66ae1b | 0x66ae1b | 2 | 2 |
| 14 | 0x66ae1d | 0x66ae2a | 1 | 2 |
| 15 | 0x66ae2c | 0x66ae37 | 1 | 1 |
| 16 | 0x66ae3c | 0x66ae40 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 3 |
| `cVar3` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar4` | local | 3 |
| `pfVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x66ab40, 8) |
| call_arg | callee: (ram, 0x6181a0, 8) |
| call_arg | callee: (ram, 0x618280, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x66ad10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0066ade0["FUN_0066ade0"]
    FUN_0066ab40_callee["FUN_0066ab40"]
    FUN_0066ade0 -->|"call"| FUN_0066ab40_callee
    FUN_006181a0_callee["FUN_006181a0"]
    FUN_0066ade0 -->|"call"| FUN_006181a0_callee
    FUN_00618280_callee["FUN_00618280"]
    FUN_0066ade0 -->|"call"| FUN_00618280_callee
    FUN_0066ad10_callee["FUN_0066ad10"]
    FUN_0066ade0 -->|"call"| FUN_0066ad10_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0066ab40` | `—` | `0x66ab40` | `0x66adfe` | No | No |  |
| `FUN_006181a0` | `—` | `0x6181a0` | `0x66ae23` | No | No |  |
| `FUN_00618280` | `—` | `0x618280` | `0x66ae37` | No | No |  |
| `FUN_0066ad10` | `—` | `0x66ad10` | `0x66aea8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86ff28` | — | — | DATA | No | Yes |
