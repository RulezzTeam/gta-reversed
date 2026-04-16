# Function: `FUN_00540e80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x540e80` |
| **Signature** | `undefined FUN_00540e80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x540e80\n0x540ea3"]
    BB1["Block 1\n0x540ea5\n0x540ea5"]
    BB2["Block 2\n0x540ea7\n0x540eb2"]
    BB3["Block 3\n0x540eb4\n0x540ebc"]
    BB4["Block 4\n0x540ebe\n0x540ec8"]
    BB5["Block 5\n0x540f07\n0x540f13"]
    BB6["Block 6\n0x540f15\n0x540f28"]
    BB7["Block 7\n0x540f2a\n0x540f2a"]
    BB8["Block 8\n0x540f2c\n0x540f37"]
    BB9["Block 9\n0x540f76\n0x540f7a"]
    BB10["Block 10\n0x540f39\n0x540f4c"]
    BB11["Block 11\n0x540f62\n0x540f71"]
    BB12["Block 12\n0x540f4e\n0x540f5d"]
    BB13["Block 13\n0x540eca\n0x540edd"]
    BB14["Block 14\n0x540ef3\n0x540f02"]
    BB15["Block 15\n0x540edf\n0x540eee"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB13
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB13
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x540e80 | 0x540ea3 | 0 | 2 |
| 1 | 0x540ea5 | 0x540ea5 | 1 | 1 |
| 2 | 0x540ea7 | 0x540eb2 | 2 | 2 |
| 3 | 0x540eb4 | 0x540ebc | 1 | 2 |
| 4 | 0x540ebe | 0x540ec8 | 1 | 2 |
| 5 | 0x540f07 | 0x540f13 | 2 | 2 |
| 6 | 0x540f15 | 0x540f28 | 1 | 2 |
| 7 | 0x540f2a | 0x540f2a | 1 | 1 |
| 8 | 0x540f2c | 0x540f37 | 2 | 2 |
| 9 | 0x540f76 | 0x540f7a | 2 | 0 |
| 10 | 0x540f39 | 0x540f4c | 1 | 2 |
| 11 | 0x540f62 | 0x540f71 | 1 | 0 |
| 12 | 0x540f4e | 0x540f5d | 1 | 0 |
| 13 | 0x540eca | 0x540edd | 2 | 2 |
| 14 | 0x540ef3 | 0x540f02 | 1 | 0 |
| 15 | 0x540edf | 0x540eee | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 6 |
| `in_ECX` | local | 1 |
| `uVar3` | local | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x50a850, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00540e80["FUN_00540e80"]
    FUN_0050eb70_caller["FUN_0050eb70"]
    FUN_0050eb70_caller --> FUN_00540e80
    FUN_00527fa0_caller["FUN_00527fa0"]
    FUN_00527fa0_caller --> FUN_00540e80
    FUN_0050f970_caller["FUN_0050f970"]
    FUN_0050f970_caller --> FUN_00540e80
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00540e80 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00540e80 -->|"call"| FUN_00821b40_callee
    FUN_0050a850_callee["FUN_0050a850"]
    FUN_00540e80 -->|"call"| FUN_0050a850_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00540e80 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00540e80 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0050eb70` | `—` | `0x50eb70` |
| `FUN_00527fa0` | `—` | `0x527fa0` |
| `FUN_0050f970` | `—` | `0x50f970` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x540eee` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x540f02` | No | No |  |
| `FUN_0050a850` | `—` | `0x50a850` | `0x540f0c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x540f5d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x540f71` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x528e3a` | FUN_00527fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50fb40` | FUN_0050f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50ef07` | FUN_0050eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
