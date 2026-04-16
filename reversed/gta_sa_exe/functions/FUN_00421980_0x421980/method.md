# Function: `FUN_00421980`

| Property | Value |
| -------- | ----- |
| **Address** | `0x421980` |
| **Signature** | `undefined FUN_00421980(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x421980\n0x421996"]
    BB1["Block 1\n0x421998\n0x42199e"]
    BB2["Block 2\n0x4219a0\n0x4219a6"]
    BB3["Block 3\n0x4219c0\n0x4219d3"]
    BB4["Block 4\n0x4219d5\n0x4219db"]
    BB5["Block 5\n0x4219dd\n0x4219e3"]
    BB6["Block 6\n0x4219ec\n0x4219ff"]
    BB7["Block 7\n0x421a01\n0x421a07"]
    BB8["Block 8\n0x421a09\n0x421a0f"]
    BB9["Block 9\n0x421a11\n0x421a17"]
    BB10["Block 10\n0x421a19\n0x421a31"]
    BB11["Block 11\n0x4219e5\n0x4219eb"]
    BB12["Block 12\n0x4219a8\n0x4219b7"]
    BB13["Block 13\n0x421a32\n0x421a33"]
    BB14["Block 14\n0x4219b9\n0x4219bf"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB11
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x421980 | 0x421996 | 0 | 2 |
| 1 | 0x421998 | 0x42199e | 1 | 2 |
| 2 | 0x4219a0 | 0x4219a6 | 1 | 2 |
| 3 | 0x4219c0 | 0x4219d3 | 3 | 2 |
| 4 | 0x4219d5 | 0x4219db | 1 | 2 |
| 5 | 0x4219dd | 0x4219e3 | 1 | 2 |
| 6 | 0x4219ec | 0x4219ff | 3 | 2 |
| 7 | 0x421a01 | 0x421a07 | 1 | 2 |
| 8 | 0x421a09 | 0x421a0f | 1 | 2 |
| 9 | 0x421a11 | 0x421a17 | 1 | 2 |
| 10 | 0x421a19 | 0x421a31 | 1 | 0 |
| 11 | 0x4219e5 | 0x4219eb | 1 | 0 |
| 12 | 0x4219a8 | 0x4219b7 | 1 | 2 |
| 13 | 0x421a32 | 0x421a33 | 5 | 0 |
| 14 | 0x4219b9 | 0x4219bf | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `iVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e230, 8) |
| call_arg | callee: (ram, 0x561f40, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x56e230, 8) |
| call_arg | callee: (ram, 0x561f60, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x56e230, 8) |
| call_arg | callee: (ram, 0x561f80, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x407c50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00421980["FUN_00421980"]
    FUN_0042c2b0_caller["FUN_0042c2b0"]
    FUN_0042c2b0_caller --> FUN_00421980
    FUN_00424ce0_caller["FUN_00424ce0"]
    FUN_00424ce0_caller --> FUN_00421980
    FUN_00430056_caller["FUN_00430056"]
    FUN_00430056_caller --> FUN_00421980
    FUN_0056e230_callee["FUN_0056e230"]
    FUN_00421980 -->|"call"| FUN_0056e230_callee
    FUN_00561f40_callee["FUN_00561f40"]
    FUN_00421980 -->|"call"| FUN_00561f40_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_00421980 -->|"call"| FUN_00407180_callee
    FUN_0056e230_callee["FUN_0056e230"]
    FUN_00421980 -->|"call"| FUN_0056e230_callee
    FUN_00561f60_callee["FUN_00561f60"]
    FUN_00421980 -->|"call"| FUN_00561f60_callee
    FUN_0056e230_callee["FUN_0056e230"]
    FUN_00421980 -->|"call"| FUN_0056e230_callee
    FUN_00561f80_callee["FUN_00561f80"]
    FUN_00421980 -->|"call"| FUN_00561f80_callee
    _rand_callee["_rand"]
    FUN_00421980 -->|"call"| _rand_callee
    FUN_00407c50_callee["FUN_00407c50"]
    FUN_00421980 -->|"call"| FUN_00407c50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0042c2b0` | `—` | `0x42c2b0` |
| `FUN_00424ce0` | `—` | `0x424ce0` |
| `FUN_00430056` | `—` | `0x430056` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e230` | `—` | `0x56e230` | `0x421983` | No | No |  |
| `FUN_00561f40` | `—` | `0x561f40` | `0x42198d` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x4219ac` | No | No |  |
| `FUN_0056e230` | `—` | `0x56e230` | `0x4219c2` | No | No |  |
| `FUN_00561f60` | `—` | `0x561f60` | `0x4219cc` | No | No |  |
| `FUN_0056e230` | `—` | `0x56e230` | `0x4219ee` | No | No |  |
| `FUN_00561f80` | `—` | `0x561f80` | `0x4219f8` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x421a19` | No | No |  |
| `FUN_00407c50` | `—` | `0x407c50` | `0x421a33` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x42c320` | FUN_0042c2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43020e` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x430283` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x424e20` | FUN_00424ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
