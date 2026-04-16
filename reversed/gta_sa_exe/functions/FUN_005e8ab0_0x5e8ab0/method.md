# Function: `FUN_005e8ab0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e8ab0` |
| **Signature** | `undefined FUN_005e8ab0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x5e8ab0\n0x5e8aba"]
    BB1["Block 1\n0x5e8ac0\n0x5e8ad3"]
    BB2["Block 2\n0x5e8ad9\n0x5e8af2"]
    BB3["Block 3\n0x5e8af9\n0x5e8b0b"]
    BB4["Block 4\n0x5e8b0d\n0x5e8b14"]
    BB5["Block 5\n0x5e8b16\n0x5e8b33"]
    BB6["Block 6\n0x5e8b38\n0x5e8b4a"]
    BB7["Block 7\n0x5e8b4c\n0x5e8b53"]
    BB8["Block 8\n0x5e8b55\n0x5e8b78"]
    BB9["Block 9\n0x5e8b79\n0x5e8b89"]
    BB10["Block 10\n0x5e8b8b\n0x5e8b92"]
    BB11["Block 11\n0x5e8b94\n0x5e8bb1"]
    BB12["Block 12\n0x5e8bb6\n0x5e8bb7"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"switch case"| BB9
    BB2 -->|"switch case"| BB3
    BB2 -->|"switch case"| BB12
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e8ab0 | 0x5e8aba | 0 | 2 |
| 1 | 0x5e8ac0 | 0x5e8ad3 | 1 | 2 |
| 2 | 0x5e8ad9 | 0x5e8af2 | 1 | 3 |
| 3 | 0x5e8af9 | 0x5e8b0b | 1 | 2 |
| 4 | 0x5e8b0d | 0x5e8b14 | 1 | 2 |
| 5 | 0x5e8b16 | 0x5e8b33 | 1 | 1 |
| 6 | 0x5e8b38 | 0x5e8b4a | 3 | 2 |
| 7 | 0x5e8b4c | 0x5e8b53 | 1 | 2 |
| 8 | 0x5e8b55 | 0x5e8b78 | 1 | 0 |
| 9 | 0x5e8b79 | 0x5e8b89 | 1 | 2 |
| 10 | 0x5e8b8b | 0x5e8b92 | 1 | 2 |
| 11 | 0x5e8b94 | 0x5e8bb1 | 1 | 1 |
| 12 | 0x5e8bb6 | 0x5e8bb7 | 8 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e89b0, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x5e61f0, 8) |
| call_arg | callee: (ram, 0x5e89b0, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x5e61f0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5e89b0, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x5e61f0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005e8ab0["FUN_005e8ab0"]
    FUN_005e89b0_callee["FUN_005e89b0"]
    FUN_005e8ab0 -->|"call"| FUN_005e89b0_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_005e8ab0 -->|"call"| FUN_00743c60_callee
    FUN_005e61f0_callee["FUN_005e61f0"]
    FUN_005e8ab0 -->|"call"| FUN_005e61f0_callee
    FUN_005e89b0_callee["FUN_005e89b0"]
    FUN_005e8ab0 -->|"call"| FUN_005e89b0_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_005e8ab0 -->|"call"| FUN_00743c60_callee
    FUN_005e61f0_callee["FUN_005e61f0"]
    FUN_005e8ab0 -->|"call"| FUN_005e61f0_callee
    FUN_005e89b0_callee["FUN_005e89b0"]
    FUN_005e8ab0 -->|"call"| FUN_005e89b0_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_005e8ab0 -->|"call"| FUN_00743c60_callee
    FUN_005e61f0_callee["FUN_005e61f0"]
    FUN_005e8ab0 -->|"call"| FUN_005e61f0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e89b0` | `—` | `0x5e89b0` | `0x5e8b1c` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x5e8b25` | No | No |  |
| `FUN_005e61f0` | `—` | `0x5e61f0` | `0x5e8b33` | No | No |  |
| `FUN_005e89b0` | `—` | `0x5e89b0` | `0x5e8b5b` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x5e8b64` | No | No |  |
| `FUN_005e61f0` | `—` | `0x5e61f0` | `0x5e8b72` | No | No |  |
| `FUN_005e89b0` | `—` | `0x5e89b0` | `0x5e8b9a` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x5e8ba3` | No | No |  |
| `FUN_005e61f0` | `—` | `0x5e61f0` | `0x5e8bb1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62a12e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
