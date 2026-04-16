# Function: `FUN_005f6a50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f6a50` |
| **Signature** | `undefined FUN_005f6a50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x5f6a50\n0x5f6a63"]
    BB1["Block 1\n0x5f6a65\n0x5f6a65"]
    BB2["Block 2\n0x5f6a66\n0x5f6a6b"]
    BB3["Block 3\n0x5f6a6d\n0x5f6a6d"]
    BB4["Block 4\n0x5f6a6e\n0x5f6a73"]
    BB5["Block 5\n0x5f6a75\n0x5f6a75"]
    BB6["Block 6\n0x5f6a76\n0x5f6a7b"]
    BB7["Block 7\n0x5f6a7d\n0x5f6a7d"]
    BB8["Block 8\n0x5f6a7e\n0x5f6a83"]
    BB9["Block 9\n0x5f6a85\n0x5f6a85"]
    BB10["Block 10\n0x5f6a86\n0x5f6a8b"]
    BB11["Block 11\n0x5f6a8d\n0x5f6a8d"]
    BB12["Block 12\n0x5f6a8e\n0x5f6a93"]
    BB13["Block 13\n0x5f6a95\n0x5f6a95"]
    BB14["Block 14\n0x5f6a96\n0x5f6a96"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f6a50 | 0x5f6a63 | 0 | 2 |
| 1 | 0x5f6a65 | 0x5f6a65 | 1 | 1 |
| 2 | 0x5f6a66 | 0x5f6a6b | 2 | 2 |
| 3 | 0x5f6a6d | 0x5f6a6d | 1 | 1 |
| 4 | 0x5f6a6e | 0x5f6a73 | 2 | 2 |
| 5 | 0x5f6a75 | 0x5f6a75 | 1 | 1 |
| 6 | 0x5f6a76 | 0x5f6a7b | 2 | 2 |
| 7 | 0x5f6a7d | 0x5f6a7d | 1 | 1 |
| 8 | 0x5f6a7e | 0x5f6a83 | 2 | 2 |
| 9 | 0x5f6a85 | 0x5f6a85 | 1 | 1 |
| 10 | 0x5f6a86 | 0x5f6a8b | 2 | 2 |
| 11 | 0x5f6a8d | 0x5f6a8d | 1 | 1 |
| 12 | 0x5f6a8e | 0x5f6a93 | 2 | 2 |
| 13 | 0x5f6a95 | 0x5f6a95 | 1 | 1 |
| 14 | 0x5f6a96 | 0x5f6a96 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 15 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005f6a50["FUN_005f6a50"]
    FUN_004be7d0_caller["FUN_004be7d0"]
    FUN_004be7d0_caller --> FUN_005f6a50
    FUN_0065dff0_caller["FUN_0065dff0"]
    FUN_0065dff0_caller --> FUN_005f6a50
    FUN_006962a6_caller["FUN_006962a6"]
    FUN_006962a6_caller --> FUN_005f6a50
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004be7d0` | `—` | `0x4be7d0` |
| `FUN_0065dff0` | `—` | `0x65dff0` |
| `FUN_006962a6` | `—` | `0x6962a6` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4be93d` | FUN_004be7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65e013` | FUN_0065dff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x696514` | FUN_006962a6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662eb9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x666070` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
