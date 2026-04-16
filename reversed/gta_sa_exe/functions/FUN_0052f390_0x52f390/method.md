# Function: `FUN_0052f390`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52f390` |
| **Signature** | `undefined FUN_0052f390(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x52f390\n0x52f3a9"]
    BB1["Block 1\n0x52f42e\n0x52f430"]
    BB2["Block 2\n0x52f41c\n0x52f429"]
    BB3["Block 3\n0x52f40a\n0x52f417"]
    BB4["Block 4\n0x52f3f8\n0x52f405"]
    BB5["Block 5\n0x52f3e6\n0x52f3f3"]
    BB6["Block 6\n0x52f3d4\n0x52f3e1"]
    BB7["Block 7\n0x52f3c2\n0x52f3cf"]
    BB8["Block 8\n0x52f3b0\n0x52f3bd"]
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52f390 | 0x52f3a9 | 0 | 8 |
| 1 | 0x52f42e | 0x52f430 | 1 | 0 |
| 2 | 0x52f41c | 0x52f429 | 1 | 0 |
| 3 | 0x52f40a | 0x52f417 | 1 | 0 |
| 4 | 0x52f3f8 | 0x52f405 | 1 | 0 |
| 5 | 0x52f3e6 | 0x52f3f3 | 1 | 0 |
| 6 | 0x52f3d4 | 0x52f3e1 | 1 | 0 |
| 7 | 0x52f3c2 | 0x52f3cf | 1 | 0 |
| 8 | 0x52f3b0 | 0x52f3bd | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6a0050, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6a0050, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6a0050, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6a0050, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6a0050, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6a0050, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6a0050, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0052f390["FUN_0052f390"]
    FUN_00531e20_caller["FUN_00531e20"]
    FUN_00531e20_caller --> FUN_0052f390
    FUN_005303d0_caller["FUN_005303d0"]
    FUN_005303d0_caller --> FUN_0052f390
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_0052f390 -->|"call"| FUN_006a0050_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_0052f390 -->|"call"| FUN_006a0050_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_0052f390 -->|"call"| FUN_006a0050_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_0052f390 -->|"call"| FUN_006a0050_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_0052f390 -->|"call"| FUN_006a0050_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_0052f390 -->|"call"| FUN_006a0050_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_0052f390 -->|"call"| FUN_006a0050_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00531e20` | `—` | `0x531e20` |
| `FUN_005303d0` | `—` | `0x5303d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x52f3bd` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x52f3cf` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x52f3e1` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x52f3f3` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x52f405` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x52f417` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x52f429` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x530425` | FUN_005303d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530463` | FUN_005303d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531e60` | FUN_00531e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
