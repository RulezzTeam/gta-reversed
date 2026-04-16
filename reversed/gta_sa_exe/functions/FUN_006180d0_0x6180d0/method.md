# Function: `FUN_006180d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6180d0` |
| **Signature** | `undefined FUN_006180d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6180d0\n0x6180e0"]
    BB1["Block 1\n0x6180e2\n0x6180ea"]
    BB2["Block 2\n0x6180f0\n0x618107"]
    BB3["Block 3\n0x618109\n0x61810d"]
    BB4["Block 4\n0x618124\n0x618134"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6180d0 | 0x6180e0 | 0 | 2 |
| 1 | 0x6180e2 | 0x6180ea | 1 | 2 |
| 2 | 0x6180f0 | 0x618107 | 2 | 2 |
| 3 | 0x618109 | 0x61810d | 2 | 0 |
| 4 | 0x618124 | 0x618134 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x617470, 8) |
| call_arg | callee: (ram, 0x8213ae, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x4a8eb0, 8) |
| call_arg | callee: (ram, 0x4a8eb0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006180d0["FUN_006180d0"]
    FUN_0053c900_caller["FUN_0053c900"]
    FUN_0053c900_caller --> FUN_006180d0
    FUN_00618140_caller["FUN_00618140"]
    FUN_00618140_caller --> FUN_006180d0
    FUN_00617470_callee["FUN_00617470"]
    FUN_006180d0 -->|"call"| FUN_00617470_callee
    _free_callee["_free"]
    FUN_006180d0 -->|"call"| _free_callee
    FUN_004a8eb0_callee["FUN_004a8eb0"]
    FUN_006180d0 -->|"call"| FUN_004a8eb0_callee
    FUN_004a8eb0_callee["FUN_004a8eb0"]
    FUN_006180d0 -->|"call"| FUN_004a8eb0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c900` | `—` | `0x53c900` |
| `FUN_00618140` | `—` | `0x618140` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00617470` | `—` | `0x617470` | `0x6180fc` | No | No |  |
| `_free` | `—` | `0x8213ae` | `0x61810d` | No | Yes | _free |
| `FUN_004a8eb0` | `—` | `0x4a8eb0` | `0x618126` | No | No |  |
| `FUN_004a8eb0` | `—` | `0x4a8eb0` | `0x618134` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c9df` | FUN_0053c900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618145` | FUN_00618140 | — | UNCONDITIONAL_CALL | Yes | Yes |
