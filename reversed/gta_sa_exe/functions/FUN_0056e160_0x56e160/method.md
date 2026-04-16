# Function: `FUN_0056e160`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56e160` |
| **Signature** | `undefined FUN_0056e160(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x56e160\n0x56e16c"]
    BB1["Block 1\n0x56e16e\n0x56e16e"]
    BB2["Block 2\n0x56e171\n0x56e175"]
    BB3["Block 3\n0x56e177\n0x56e177"]
    BB4["Block 4\n0x56e17a\n0x56e189"]
    BB5["Block 5\n0x56e18b\n0x56e195"]
    BB6["Block 6\n0x56e197\n0x56e19f"]
    BB7["Block 7\n0x56e1a1\n0x56e1a5"]
    BB8["Block 8\n0x56e1a7\n0x56e1a7"]
    BB9["Block 9\n0x56e1aa\n0x56e1b8"]
    BB10["Block 10\n0x56e1ba\n0x56e1c4"]
    BB11["Block 11\n0x56e1ce\n0x56e1ce"]
    BB12["Block 12\n0x56e1c6\n0x56e1cc"]
    BB13["Block 13\n0x56e1d0\n0x56e1d7"]
    BB14["Block 14\n0x56e1d9\n0x56e1db"]
    BB15["Block 15\n0x56e1dd\n0x56e1dd"]
    BB16["Block 16\n0x56e1e0\n0x56e1ee"]
    BB17["Block 17\n0x56e1f0\n0x56e1f9"]
    BB18["Block 18\n0x56e203\n0x56e206"]
    BB19["Block 19\n0x56e1fb\n0x56e202"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB18
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB18
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB18
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56e160 | 0x56e16c | 0 | 2 |
| 1 | 0x56e16e | 0x56e16e | 1 | 1 |
| 2 | 0x56e171 | 0x56e175 | 2 | 2 |
| 3 | 0x56e177 | 0x56e177 | 1 | 1 |
| 4 | 0x56e17a | 0x56e189 | 2 | 2 |
| 5 | 0x56e18b | 0x56e195 | 1 | 2 |
| 6 | 0x56e197 | 0x56e19f | 1 | 2 |
| 7 | 0x56e1a1 | 0x56e1a5 | 1 | 2 |
| 8 | 0x56e1a7 | 0x56e1a7 | 1 | 1 |
| 9 | 0x56e1aa | 0x56e1b8 | 2 | 2 |
| 10 | 0x56e1ba | 0x56e1c4 | 1 | 2 |
| 11 | 0x56e1ce | 0x56e1ce | 2 | 1 |
| 12 | 0x56e1c6 | 0x56e1cc | 1 | 1 |
| 13 | 0x56e1d0 | 0x56e1d7 | 2 | 2 |
| 14 | 0x56e1d9 | 0x56e1db | 1 | 2 |
| 15 | 0x56e1dd | 0x56e1dd | 1 | 1 |
| 16 | 0x56e1e0 | 0x56e1ee | 2 | 2 |
| 17 | 0x56e1f0 | 0x56e1f9 | 1 | 2 |
| 18 | 0x56e203 | 0x56e206 | 6 | 0 |
| 19 | 0x56e1fb | 0x56e202 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 6 |
| `param_1` | param | 5 |
| `uVar1` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0056e160["FUN_0056e160"]
    FUN_00570aab_caller["FUN_00570aab"]
    FUN_00570aab_caller --> FUN_0056e160
    FUN_006f3f40_caller["FUN_006f3f40"]
    FUN_006f3f40_caller --> FUN_0056e160
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00570aab` | `—` | `0x570aab` |
| `FUN_006f3f40` | `—` | `0x6f3f40` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x571300` | FUN_00570aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f3f42` | FUN_006f3f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
