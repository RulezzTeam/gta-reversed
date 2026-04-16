# Function: `FUN_006186d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6186d0` |
| **Signature** | `undefined FUN_006186d0(void)` |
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
    BB0["Block 0\n0x6186d0\n0x6186e0"]
    BB1["Block 1\n0x6186e2\n0x6186e6"]
    BB2["Block 2\n0x6186ec\n0x6186f1"]
    BB3["Block 3\n0x6186e8\n0x6186ea"]
    BB4["Block 4\n0x6186f5\n0x618703"]
    BB5["Block 5\n0x618703\n0x618703"]
    BB6["Block 6\n0x618705\n0x61870b"]
    BB7["Block 7\n0x61870d\n0x618712"]
    BB8["Block 8\n0x618714\n0x618718"]
    BB9["Block 9\n0x61871a\n0x618728"]
    BB10["Block 10\n0x61872c\n0x618734"]
    BB11["Block 11\n0x61873a\n0x61873f"]
    BB12["Block 12\n0x618741\n0x618745"]
    BB13["Block 13\n0x618747\n0x61874b"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB5
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6186d0 | 0x6186e0 | 0 | 1 |
| 1 | 0x6186e2 | 0x6186e6 | 2 | 2 |
| 2 | 0x6186ec | 0x6186f1 | 1 | 1 |
| 3 | 0x6186e8 | 0x6186ea | 1 | 1 |
| 4 | 0x6186f5 | 0x618703 | 2 | 1 |
| 5 | 0x618703 | 0x618703 | 2 | 2 |
| 6 | 0x618705 | 0x61870b | 1 | 2 |
| 7 | 0x61870d | 0x618712 | 1 | 2 |
| 8 | 0x618714 | 0x618718 | 1 | 2 |
| 9 | 0x61871a | 0x618728 | 1 | 1 |
| 10 | 0x61872c | 0x618734 | 3 | 1 |
| 11 | 0x61873a | 0x61873f | 2 | 1 |
| 12 | 0x618741 | 0x618745 | 1 | 2 |
| 13 | 0x618747 | 0x61874b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `sVar2` | local | 9 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x563470, 8) |
| call_arg | callee: (ram, 0x532b20, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x6184b0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006186d0["FUN_006186d0"]
    FUN_005684a0_caller["FUN_005684a0"]
    FUN_005684a0_caller --> FUN_006186d0
    thunk_FUN_00408258_callee["thunk_FUN_00408258"]
    FUN_006186d0 -->|"call"| thunk_FUN_00408258_callee
    FUN_00532b20_callee["FUN_00532b20"]
    FUN_006186d0 -->|"call"| FUN_00532b20_callee
    FUN_006184b0_callee["FUN_006184b0"]
    FUN_006186d0 -->|"call"| FUN_006184b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005684a0` | `—` | `0x5684a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00408258` | `—` | `0x563470` | `0x6186ec` | No | Yes | FUN_00408258 |
| `FUN_00532b20` | `—` | `0x532b20` | `0x61871a` | No | No |  |
| `FUN_006184b0` | `—` | `0x6184b0` | `0x61872f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5689f8` | FUN_005684a0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb7cd78` | — | FUN_006186d0 | — | READ | Yes | Yes |
