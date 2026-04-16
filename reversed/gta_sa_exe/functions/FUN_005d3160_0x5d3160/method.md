# Function: `FUN_005d3160`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d3160` |
| **Signature** | `undefined FUN_005d3160(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5d3160\n0x5d31c1"]
    BB1["Block 1\n0x5d31c6\n0x5d31da"]
    BB2["Block 2\n0x5d31dc\n0x5d31ec"]
    BB3["Block 3\n0x5d31f1\n0x5d31f3"]
    BB4["Block 4\n0x5d31f8\n0x5d320a"]
    BB5["Block 5\n0x5d320c\n0x5d3215"]
    BB6["Block 6\n0x5d3217\n0x5d3221"]
    BB7["Block 7\n0x5d3223\n0x5d3228"]
    BB8["Block 8\n0x5d3230\n0x5d3257"]
    BB9["Block 9\n0x5d3259\n0x5d3260"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d3160 | 0x5d31c1 | 0 | 1 |
| 1 | 0x5d31c6 | 0x5d31da | 2 | 2 |
| 2 | 0x5d31dc | 0x5d31ec | 1 | 1 |
| 3 | 0x5d31f1 | 0x5d31f3 | 2 | 1 |
| 4 | 0x5d31f8 | 0x5d320a | 2 | 2 |
| 5 | 0x5d320c | 0x5d3215 | 1 | 2 |
| 6 | 0x5d3217 | 0x5d3221 | 1 | 2 |
| 7 | 0x5d3223 | 0x5d3228 | 1 | 1 |
| 8 | 0x5d3230 | 0x5d3257 | 2 | 2 |
| 9 | 0x5d3259 | 0x5d3260 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 3 |
| `puVar1` | local | 6 |
| `puVar2` | local | 3 |
| `puVar5` | local | 3 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x44a170, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d3020, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d3160["FUN_005d3160"]
    FUN_0044a170_callee["FUN_0044a170"]
    FUN_005d3160 -->|"call"| FUN_0044a170_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3160 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3160 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3160 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3160 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3160 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3160 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3160 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3160 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3160 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3160 -->|"call"| FUN_005d1270_callee
    FUN_005d3020_callee["FUN_005d3020"]
    FUN_005d3160 -->|"call"| FUN_005d3020_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3160 -->|"call"| FUN_005d1270_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0044a170` | `—` | `0x44a170` | `0x5d3165` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d3171` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d317d` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d3189` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d3195` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d31a1` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d31ad` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d31b9` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d31c9` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d31e4` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d31fb` | No | No |  |
| `FUN_005d3020` | `—` | `0x5d3020` | `0x5d3235` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d3241` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d14e9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
