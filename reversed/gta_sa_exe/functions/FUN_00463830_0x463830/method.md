# Function: `FUN_00463830`

| Property | Value |
| -------- | ----- |
| **Address** | `0x463830` |
| **Signature** | `undefined FUN_00463830(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x463830\n0x46383e"]
    BB1["Block 1\n0x463849\n0x46384c"]
    BB2["Block 2\n0x46384e\n0x46384e"]
    BB3["Block 3\n0x463840\n0x463847"]
    BB4["Block 4\n0x463855\n0x463867"]
    BB5["Block 5\n0x463869\n0x46386c"]
    BB6["Block 6\n0x46386e\n0x46387c"]
    BB7["Block 7\n0x463892\n0x463895"]
    BB8["Block 8\n0x46387e\n0x46388a"]
    BB9["Block 9\n0x46388c\n0x46388f"]
    BB10["Block 10\n0x463892\n0x463895"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x463830 | 0x46383e | 0 | 2 |
| 1 | 0x463849 | 0x46384c | 1 | 2 |
| 2 | 0x46384e | 0x46384e | 1 | 1 |
| 3 | 0x463840 | 0x463847 | 1 | 1 |
| 4 | 0x463855 | 0x463867 | 3 | 2 |
| 5 | 0x463869 | 0x46386c | 1 | 2 |
| 6 | 0x46386e | 0x46387c | 2 | 2 |
| 7 | 0x463892 | 0x463895 | 1 | 0 |
| 8 | 0x46387e | 0x46388a | 2 | 2 |
| 9 | 0x46388c | 0x46388f | 1 | 0 |
| 10 | 0x463892 | 0x463895 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 4 |
| `cVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00463830["FUN_00463830"]
    FUN_004655e0_caller["FUN_004655e0"]
    FUN_004655e0_caller --> FUN_00463830
    FUN_00647330_caller["FUN_00647330"]
    FUN_00647330_caller --> FUN_00463830
    FUN_00465680_caller["FUN_00465680"]
    FUN_00465680_caller --> FUN_00463830
    FUN_00644470_caller["FUN_00644470"]
    FUN_00644470_caller --> FUN_00463830
    FUN_006510d0_caller["FUN_006510d0"]
    FUN_006510d0_caller --> FUN_00463830
    None_callee[""]
    FUN_00463830 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004655e0` | `—` | `0x4655e0` |
| `FUN_00647330` | `—` | `0x647330` |
| `FUN_00465680` | `—` | `0x465680` |
| `FUN_00644470` | `—` | `0x644470` |
| `FUN_006510d0` | `—` | `0x6510d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x463882` | Yes | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46564d` | FUN_004655e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46577c` | FUN_00465680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64450f` | FUN_00644470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651127` | FUN_006510d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6451f8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647348` | FUN_00647330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4655c9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4655d6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
