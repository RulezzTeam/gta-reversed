# Function: `FUN_00407c50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x407c50` |
| **Signature** | `undefined FUN_00407c50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x407c50\n0x407c65"]
    BB1["Block 1\n0x407c67\n0x407c69"]
    BB2["Block 2\n0x407c6b\n0x407c7a"]
    BB3["Block 3\n0x407c7c\n0x407c8b"]
    BB4["Block 4\n0x407c8d\n0x407ca5"]
    BB5["Block 5\n0x407ca7\n0x407cb1"]
    BB6["Block 6\n0x407cb3\n0x407cba"]
    BB7["Block 7\n0x407cbc\n0x407cbc"]
    BB8["Block 8\n0x407cc1\n0x407cc5"]
    BB9["Block 9\n0x407cd0\n0x407ce1"]
    BB10["Block 10\n0x407ce3\n0x407cf4"]
    BB11["Block 11\n0x407d01\n0x407d0a"]
    BB12["Block 12\n0x407cf6\n0x407cf9"]
    BB13["Block 13\n0x407cfb\n0x407cfb"]
    BB14["Block 14\n0x407cfe\n0x407d00"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB9
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x407c50 | 0x407c65 | 0 | 2 |
| 1 | 0x407c67 | 0x407c69 | 1 | 2 |
| 2 | 0x407c6b | 0x407c7a | 1 | 2 |
| 3 | 0x407c7c | 0x407c8b | 1 | 2 |
| 4 | 0x407c8d | 0x407ca5 | 4 | 2 |
| 5 | 0x407ca7 | 0x407cb1 | 1 | 2 |
| 6 | 0x407cb3 | 0x407cba | 2 | 2 |
| 7 | 0x407cbc | 0x407cbc | 1 | 1 |
| 8 | 0x407cc1 | 0x407cc5 | 2 | 2 |
| 9 | 0x407cd0 | 0x407ce1 | 2 | 2 |
| 10 | 0x407ce3 | 0x407cf4 | 1 | 2 |
| 11 | 0x407d01 | 0x407d0a | 1 | 0 |
| 12 | 0x407cf6 | 0x407cf9 | 2 | 2 |
| 13 | 0x407cfb | 0x407cfb | 2 | 1 |
| 14 | 0x407cfe | 0x407d00 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar2` | local | 7 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00407c50["FUN_00407c50"]
    FUN_006133f0_caller["FUN_006133f0"]
    FUN_006133f0_caller --> FUN_00407c50
    FUN_004619c7_caller["FUN_004619c7"]
    FUN_004619c7_caller --> FUN_00407c50
    FUN_00461170_caller["FUN_00461170"]
    FUN_00461170_caller --> FUN_00407c50
    FUN_004998a0_caller["FUN_004998a0"]
    FUN_004998a0_caller --> FUN_00407c50
    FUN_00421980_caller["FUN_00421980"]
    FUN_00421980_caller --> FUN_00407c50
    FUN_006144b0_caller["FUN_006144b0"]
    FUN_006144b0_caller --> FUN_00407c50
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006133f0` | `—` | `0x6133f0` |
| `FUN_004619c7` | `—` | `0x4619c7` |
| `FUN_00461170` | `—` | `0x461170` |
| `FUN_004998a0` | `—` | `0x4998a0` |
| `FUN_00421980` | `—` | `0x421980` |
| `FUN_006144b0` | `—` | `0x6144b0` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4613f8` | FUN_00461170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x461bee` | FUN_004619c7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x461c0b` | FUN_004619c7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61456e` | FUN_006144b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61349b` | FUN_006133f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4998bc` | FUN_004998a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421a33` | FUN_00421980 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x9654be` | — | FUN_00407c50 | — | READ | Yes | Yes |
