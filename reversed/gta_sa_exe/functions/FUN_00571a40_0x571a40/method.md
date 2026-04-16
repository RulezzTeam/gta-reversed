# Function: `FUN_00571a40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x571a40` |
| **Signature** | `undefined FUN_00571a40(void)` |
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
    BB0["Block 0\n0x571a40\n0x571a48"]
    BB1["Block 1\n0x571a48\n0x571a48"]
    BB2["Block 2\n0x571a50\n0x571a55"]
    BB3["Block 3\n0x571a57\n0x571a57"]
    BB4["Block 4\n0x571a59\n0x571a5d"]
    BB5["Block 5\n0x571a5f\n0x571a64"]
    BB6["Block 6\n0x571a66\n0x571a6b"]
    BB7["Block 7\n0x571a6b\n0x571a6b"]
    BB8["Block 8\n0x571a70\n0x571a77"]
    BB9["Block 9\n0x571a79\n0x571a89"]
    BB10["Block 10\n0x571a8c\n0x571a8d"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB1
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB7
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x571a40 | 0x571a48 | 0 | 1 |
| 1 | 0x571a48 | 0x571a48 | 2 | 2 |
| 2 | 0x571a50 | 0x571a55 | 1 | 2 |
| 3 | 0x571a57 | 0x571a57 | 1 | 1 |
| 4 | 0x571a59 | 0x571a5d | 2 | 1 |
| 5 | 0x571a5f | 0x571a64 | 1 | 2 |
| 6 | 0x571a66 | 0x571a6b | 1 | 1 |
| 7 | 0x571a6b | 0x571a6b | 2 | 2 |
| 8 | 0x571a70 | 0x571a77 | 1 | 1 |
| 9 | 0x571a79 | 0x571a89 | 1 | 1 |
| 10 | 0x571a8c | 0x571a8d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `piVar2` | local | 3 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000035, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00571a40["FUN_00571a40"]
    FUN_00535e97_caller["FUN_00535e97"]
    FUN_00535e97_caller --> FUN_00571a40
    FUN_00614580_caller["FUN_00614580"]
    FUN_00614580_caller --> FUN_00571a40
    FUN_00571ad0_caller["FUN_00571ad0"]
    FUN_00571ad0_caller --> FUN_00571a40
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00535e97` | `—` | `0x535e97` |
| `FUN_00614580` | `—` | `0x614580` |
| `FUN_00571ad0` | `—` | `0x571ad0` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x535ece` | FUN_00535e97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6145b9` | FUN_00614580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571aee` | FUN_00571ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571b0e` | FUN_00571ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
