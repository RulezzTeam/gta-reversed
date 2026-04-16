# Function: `FUN_004c8040`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c8040` |
| **Signature** | `undefined FUN_004c8040(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x4c8040\n0x4c8051"]
    BB1["Block 1\n0x4c8063\n0x4c806f"]
    BB2["Block 2\n0x4c8071\n0x4c8076"]
    BB3["Block 3\n0x4c8078\n0x4c8083"]
    BB4["Block 4\n0x4c8085\n0x4c8090"]
    BB5["Block 5\n0x4c8092\n0x4c8096"]
    BB6["Block 6\n0x4c8098\n0x4c809c"]
    BB7["Block 7\n0x4c80b7\n0x4c80dd"]
    BB8["Block 8\n0x4c80df\n0x4c80fd"]
    BB9["Block 9\n0x4c80ff\n0x4c810b"]
    BB10["Block 10\n0x4c810e\n0x4c8116"]
    BB11["Block 11\n0x4c809e\n0x4c80b6"]
    BB12["Block 12\n0x4c8053\n0x4c8062"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB12
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB11
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB11
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB11
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB11
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c8040 | 0x4c8051 | 0 | 2 |
| 1 | 0x4c8063 | 0x4c806f | 1 | 2 |
| 2 | 0x4c8071 | 0x4c8076 | 1 | 2 |
| 3 | 0x4c8078 | 0x4c8083 | 1 | 2 |
| 4 | 0x4c8085 | 0x4c8090 | 1 | 2 |
| 5 | 0x4c8092 | 0x4c8096 | 1 | 2 |
| 6 | 0x4c8098 | 0x4c809c | 1 | 2 |
| 7 | 0x4c80b7 | 0x4c80dd | 2 | 2 |
| 8 | 0x4c80df | 0x4c80fd | 1 | 2 |
| 9 | 0x4c80ff | 0x4c810b | 1 | 1 |
| 10 | 0x4c810e | 0x4c8116 | 3 | 0 |
| 11 | 0x4c809e | 0x4c80b6 | 5 | 0 |
| 12 | 0x4c8053 | 0x4c8062 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 2 |
| `iVar3` | local | 6 |
| `in_ECX` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4c7fb0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x4c7e50, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004c8040["FUN_004c8040"]
    FUN_004c7fb0_callee["FUN_004c7fb0"]
    FUN_004c8040 -->|"call"| FUN_004c7fb0_callee
    _rand_callee["_rand"]
    FUN_004c8040 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004c8040 -->|"call"| FUN_00821b40_callee
    FUN_004c7e50_callee["FUN_004c7e50"]
    FUN_004c8040 -->|"call"| FUN_004c7e50_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_004c8040 -->|"call"| FUN_00407180_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004c7fb0` | `—` | `0x4c7fb0` | `0x4c80a6` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4c80b7` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4c80d5` | No | No |  |
| `FUN_004c7e50` | `—` | `0x4c7e50` | `0x4c80f3` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x4c8102` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c96d3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8a6458` | — | FUN_004c8040 | — | READ | Yes | Yes |
