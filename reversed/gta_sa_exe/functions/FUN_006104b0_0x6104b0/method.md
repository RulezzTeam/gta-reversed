# Function: `FUN_006104b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6104b0` |
| **Signature** | `undefined FUN_006104b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x6104b0\n0x6104b8"]
    BB1["Block 1\n0x6104be\n0x6104de"]
    BB2["Block 2\n0x6104e0\n0x6104ea"]
    BB3["Block 3\n0x6104ec\n0x6104f4"]
    BB4["Block 4\n0x6104f6\n0x6104f9"]
    BB5["Block 5\n0x6104fb\n0x6104fe"]
    BB6["Block 6\n0x610500\n0x610503"]
    BB7["Block 7\n0x610505\n0x61050c"]
    BB8["Block 8\n0x61050e\n0x61050e"]
    BB9["Block 9\n0x610513\n0x610532"]
    BB10["Block 10\n0x610534\n0x610538"]
    BB11["Block 11\n0x61053a\n0x61053c"]
    BB12["Block 12\n0x61053e\n0x61054b"]
    BB13["Block 13\n0x610551\n0x610552"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6104b0 | 0x6104b8 | 0 | 2 |
| 1 | 0x6104be | 0x6104de | 1 | 2 |
| 2 | 0x6104e0 | 0x6104ea | 1 | 2 |
| 3 | 0x6104ec | 0x6104f4 | 1 | 1 |
| 4 | 0x6104f6 | 0x6104f9 | 2 | 2 |
| 5 | 0x6104fb | 0x6104fe | 1 | 2 |
| 6 | 0x610500 | 0x610503 | 1 | 2 |
| 7 | 0x610505 | 0x61050c | 3 | 2 |
| 8 | 0x61050e | 0x61050e | 1 | 1 |
| 9 | 0x610513 | 0x610532 | 2 | 2 |
| 10 | 0x610534 | 0x610538 | 1 | 2 |
| 11 | 0x61053a | 0x61053c | 1 | 1 |
| 12 | 0x61053e | 0x61054b | 4 | 2 |
| 13 | 0x610551 | 0x610552 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 3 |
| `pbVar5` | local | 3 |
| `uVar2` | local | 8 |
| `uVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006104b0["FUN_006104b0"]
    FUN_00610bf0_caller["FUN_00610bf0"]
    FUN_00610bf0_caller --> FUN_006104b0
    _rand_callee["_rand"]
    FUN_006104b0 -->|"call"| _rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00610bf0` | `—` | `0x610bf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x610513` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x610cb0` | FUN_00610bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
