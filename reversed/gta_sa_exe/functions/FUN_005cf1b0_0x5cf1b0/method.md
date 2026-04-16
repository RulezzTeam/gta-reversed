# Function: `FUN_005cf1b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cf1b0` |
| **Signature** | `undefined FUN_005cf1b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x5cf1b0\n0x5cf1c8"]
    BB1["Block 1\n0x5cf1d0\n0x5cf1d7"]
    BB2["Block 2\n0x5cf1d9\n0x5cf1d9"]
    BB3["Block 3\n0x5cf1db\n0x5cf1e7"]
    BB4["Block 4\n0x5cf1e9\n0x5cf1e9"]
    BB5["Block 5\n0x5cf1eb\n0x5cf1f2"]
    BB6["Block 6\n0x5cf1f4\n0x5cf1f4"]
    BB7["Block 7\n0x5cf1f6\n0x5cf1f8"]
    BB8["Block 8\n0x5cf23f\n0x5cf243"]
    BB9["Block 9\n0x5cf1fa\n0x5cf207"]
    BB10["Block 10\n0x5cf21d\n0x5cf22c"]
    BB11["Block 11\n0x5cf209\n0x5cf21b"]
    BB12["Block 12\n0x5cf22e\n0x5cf23d"]
    BB13["Block 13\n0x5cf23f\n0x5cf243"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB13
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cf1b0 | 0x5cf1c8 | 0 | 2 |
| 1 | 0x5cf1d0 | 0x5cf1d7 | 2 | 2 |
| 2 | 0x5cf1d9 | 0x5cf1d9 | 1 | 1 |
| 3 | 0x5cf1db | 0x5cf1e7 | 2 | 2 |
| 4 | 0x5cf1e9 | 0x5cf1e9 | 1 | 1 |
| 5 | 0x5cf1eb | 0x5cf1f2 | 2 | 2 |
| 6 | 0x5cf1f4 | 0x5cf1f4 | 1 | 1 |
| 7 | 0x5cf1f6 | 0x5cf1f8 | 2 | 2 |
| 8 | 0x5cf23f | 0x5cf243 | 1 | 0 |
| 9 | 0x5cf1fa | 0x5cf207 | 1 | 2 |
| 10 | 0x5cf21d | 0x5cf22c | 1 | 1 |
| 11 | 0x5cf209 | 0x5cf21b | 1 | 1 |
| 12 | 0x5cf22e | 0x5cf23d | 2 | 2 |
| 13 | 0x5cf23f | 0x5cf243 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 10 |
| `iVar3` | local | 5 |
| `iVar4` | local | 3 |
| `iVar5` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005cf1b0["FUN_005cf1b0"]
    None_callee[""]
    FUN_005cf1b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cf1b0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cf218` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cf22c` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cf35b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cf382` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
