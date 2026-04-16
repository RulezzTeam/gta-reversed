# Function: `FUN_006e5a40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e5a40` |
| **Signature** | `undefined FUN_006e5a40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x6e5a40\n0x6e5a54"]
    BB1["Block 1\n0x6e5a56\n0x6e5a77"]
    BB2["Block 2\n0x6e5a7d\n0x6e5a8c"]
    BB3["Block 3\n0x6e5a8e\n0x6e5aaf"]
    BB4["Block 4\n0x6e5ab3\n0x6e5ac2"]
    BB5["Block 5\n0x6e5ac4\n0x6e5aed"]
    BB6["Block 6\n0x6e5af3\n0x6e5b02"]
    BB7["Block 7\n0x6e5b04\n0x6e5b25"]
    BB8["Block 8\n0x6e5b29\n0x6e5b33"]
    BB9["Block 9\n0x6e5b35\n0x6e5b3a"]
    BB10["Block 10\n0x6e5b40\n0x6e5b46"]
    BB11["Block 11\n0x6e5b48\n0x6e5b4d"]
    BB12["Block 12\n0x6e5b4f\n0x6e5b5b"]
    BB13["Block 13\n0x6e5ba8\n0x6e5bad"]
    BB14["Block 14\n0x6e5b5d\n0x6e5b63"]
    BB15["Block 15\n0x6e5b65\n0x6e5ba7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e5a40 | 0x6e5a54 | 0 | 2 |
| 1 | 0x6e5a56 | 0x6e5a77 | 1 | 1 |
| 2 | 0x6e5a7d | 0x6e5a8c | 2 | 2 |
| 3 | 0x6e5a8e | 0x6e5aaf | 1 | 1 |
| 4 | 0x6e5ab3 | 0x6e5ac2 | 2 | 2 |
| 5 | 0x6e5ac4 | 0x6e5aed | 1 | 1 |
| 6 | 0x6e5af3 | 0x6e5b02 | 2 | 2 |
| 7 | 0x6e5b04 | 0x6e5b25 | 1 | 1 |
| 8 | 0x6e5b29 | 0x6e5b33 | 2 | 2 |
| 9 | 0x6e5b35 | 0x6e5b3a | 1 | 1 |
| 10 | 0x6e5b40 | 0x6e5b46 | 2 | 2 |
| 11 | 0x6e5b48 | 0x6e5b4d | 1 | 2 |
| 12 | 0x6e5b4f | 0x6e5b5b | 1 | 2 |
| 13 | 0x6e5ba8 | 0x6e5bad | 1 | 0 |
| 14 | 0x6e5b5d | 0x6e5b63 | 3 | 2 |
| 15 | 0x6e5b65 | 0x6e5ba7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 4 |
| `param_1` | param | 5 |
| `param_2` | param | 5 |
| `param_3` | param | 9 |
| `param_4` | param | 9 |
| `param_5` | param | 9 |
| `param_6` | param | 9 |
| `psVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_6 | uint |
| parameter | param_3 | float |
| parameter | param_2 | int |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x100000f7, 4) |
| global_write | addr: (unique, 0x100000fb, 4) |
| global_write | addr: (unique, 0x100000ff, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006e5a40["FUN_006e5a40"]
    FUN_006e7ef0_caller["FUN_006e7ef0"]
    FUN_006e7ef0_caller --> FUN_006e5a40
    FUN_006e7d40_caller["FUN_006e7d40"]
    FUN_006e7d40_caller --> FUN_006e5a40
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006e7ef0` | `—` | `0x6e7ef0` |
| `FUN_006e7d40` | `—` | `0x6e7d40` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e7d94` | FUN_006e7d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e7dbd` | FUN_006e7d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e7dea` | FUN_006e7d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e7f5b` | FUN_006e7ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e7f88` | FUN_006e7ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e7fc4` | FUN_006e7ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e8002` | FUN_006e7ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
