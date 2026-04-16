# Function: `FUN_00635720`

| Property | Value |
| -------- | ----- |
| **Address** | `0x635720` |
| **Signature** | `undefined FUN_00635720(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x635720\n0x63572b"]
    BB1["Block 1\n0x635730\n0x635734"]
    BB2["Block 2\n0x635736\n0x635739"]
    BB3["Block 3\n0x63573b\n0x63573b"]
    BB4["Block 4\n0x63573d\n0x63573f"]
    BB5["Block 5\n0x635782\n0x635793"]
    BB6["Block 6\n0x635795\n0x635799"]
    BB7["Block 7\n0x63579b\n0x6357a3"]
    BB8["Block 8\n0x635741\n0x63574b"]
    BB9["Block 9\n0x63574d\n0x635750"]
    BB10["Block 10\n0x6357a4\n0x6357aa"]
    BB11["Block 11\n0x6357ac\n0x6357b0"]
    BB12["Block 12\n0x6357b2\n0x6357b6"]
    BB13["Block 13\n0x635752\n0x63576d"]
    BB14["Block 14\n0x63576f\n0x635773"]
    BB15["Block 15\n0x635775\n0x635781"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB8 -->|"branch false"| BB1
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x635720 | 0x63572b | 0 | 1 |
| 1 | 0x635730 | 0x635734 | 2 | 2 |
| 2 | 0x635736 | 0x635739 | 1 | 2 |
| 3 | 0x63573b | 0x63573b | 1 | 1 |
| 4 | 0x63573d | 0x63573f | 3 | 2 |
| 5 | 0x635782 | 0x635793 | 1 | 2 |
| 6 | 0x635795 | 0x635799 | 1 | 1 |
| 7 | 0x63579b | 0x6357a3 | 2 | 0 |
| 8 | 0x635741 | 0x63574b | 1 | 2 |
| 9 | 0x63574d | 0x635750 | 1 | 2 |
| 10 | 0x6357a4 | 0x6357aa | 1 | 2 |
| 11 | 0x6357ac | 0x6357b0 | 1 | 1 |
| 12 | 0x6357b2 | 0x6357b6 | 2 | 0 |
| 13 | 0x635752 | 0x63576d | 1 | 2 |
| 14 | 0x63576f | 0x635773 | 1 | 1 |
| 15 | 0x635775 | 0x635781 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 6 |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00635720["FUN_00635720"]
    FUN_00465c20_caller["FUN_00465c20"]
    FUN_00465c20_caller --> FUN_00635720
    FUN_00465aa0_caller["FUN_00465aa0"]
    FUN_00465aa0_caller --> FUN_00635720
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00635720 -->|"call"| FUN_00571b70_callee
    None_callee[""]
    FUN_00635720 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00635720 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00635720 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00465c20` | `—` | `0x465c20` |
| `FUN_00465aa0` | `—` | `0x465aa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571b70` | `—` | `0x571b70` | `0x635760` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x635773` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x635799` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6357b0` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x465b84` | FUN_00465aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465d0d` | FUN_00465c20 | — | UNCONDITIONAL_CALL | Yes | Yes |
