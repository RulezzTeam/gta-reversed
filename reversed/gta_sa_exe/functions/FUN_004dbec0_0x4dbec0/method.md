# Function: `FUN_004dbec0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dbec0` |
| **Signature** | `undefined FUN_004dbec0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4dbec0\n0x4dbec8"]
    BB1["Block 1\n0x4dbedb\n0x4dbedd"]
    BB2["Block 2\n0x4dbed8\n0x4dbeda"]
    BB3["Block 3\n0x4dbed5\n0x4dbed7"]
    BB4["Block 4\n0x4dbed2\n0x4dbed4"]
    BB5["Block 5\n0x4dbecf\n0x4dbed1"]
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dbec0 | 0x4dbec8 | 0 | 5 |
| 1 | 0x4dbedb | 0x4dbedd | 1 | 0 |
| 2 | 0x4dbed8 | 0x4dbeda | 1 | 0 |
| 3 | 0x4dbed5 | 0x4dbed7 | 1 | 0 |
| 4 | 0x4dbed2 | 0x4dbed4 | 1 | 0 |
| 5 | 0x4dbecf | 0x4dbed1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004dbec0["FUN_004dbec0"]
    FUN_00507170_caller["FUN_00507170"]
    FUN_00507170_caller --> FUN_004dbec0
    FUN_00507dc0_caller["FUN_00507dc0"]
    FUN_00507dc0_caller --> FUN_004dbec0
    FUN_00507e10_caller["FUN_00507e10"]
    FUN_00507e10_caller --> FUN_004dbec0
    FUN_00507160_caller["FUN_00507160"]
    FUN_00507160_caller --> FUN_004dbec0
    FUN_00507df0_caller["FUN_00507df0"]
    FUN_00507df0_caller --> FUN_004dbec0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00507170` | `—` | `0x507170` |
| `FUN_00507dc0` | `—` | `0x507dc0` |
| `FUN_00507e10` | `—` | `0x507e10` |
| `FUN_00507160` | `—` | `0x507160` |
| `FUN_00507df0` | `—` | `0x507df0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x507dc5` | FUN_00507dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507df5` | FUN_00507df0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507e15` | FUN_00507e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507165` | FUN_00507160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507175` | FUN_00507170 | — | UNCONDITIONAL_CALL | Yes | Yes |
