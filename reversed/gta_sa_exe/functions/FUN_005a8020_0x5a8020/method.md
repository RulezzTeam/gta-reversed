# Function: `FUN_005a8020`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a8020` |
| **Signature** | `undefined FUN_005a8020(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5a8020\n0x5a802a"]
    BB1["Block 1\n0x5a802c\n0x5a802c"]
    BB2["Block 2\n0x5a802e\n0x5a8031"]
    BB3["Block 3\n0x5a8036\n0x5a8036"]
    BB4["Block 4\n0x5a8038\n0x5a8041"]
    BB5["Block 5\n0x5a8036\n0x5a8036"]
    BB6["Block 6\n0x5a802c\n0x5a802c"]
    BB0 -->|"fallthrough"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB5
    BB6 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a8020 | 0x5a802a | 0 | 1 |
| 1 | 0x5a802c | 0x5a802c | 2 | 2 |
| 2 | 0x5a802e | 0x5a8031 | 1 | 1 |
| 3 | 0x5a8036 | 0x5a8036 | 2 | 2 |
| 4 | 0x5a8038 | 0x5a8041 | 1 | 0 |
| 5 | 0x5a8036 | 0x5a8036 | 1 | 1 |
| 6 | 0x5a802c | 0x5a802c | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 6 |
| `in_ECX` | local | 1 |
| `puVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005a8020["FUN_005a8020"]
    FUN_005a69d0_caller["FUN_005a69d0"]
    FUN_005a69d0_caller --> FUN_005a8020
    FUN_00571880_caller["FUN_00571880"]
    FUN_00571880_caller --> FUN_005a8020
    FUN_005d57e0_caller["FUN_005d57e0"]
    FUN_005d57e0_caller --> FUN_005a8020
    FUN_005d28d0_caller["FUN_005d28d0"]
    FUN_005d28d0_caller --> FUN_005a8020
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a69d0` | `—` | `0x5a69d0` |
| `FUN_00571880` | `—` | `0x571880` |
| `FUN_005d57e0` | `—` | `0x5d57e0` |
| `FUN_005d28d0` | `—` | `0x5d28d0` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a69de` | FUN_005a69d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5718f3` | FUN_00571880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d28d6` | FUN_005d28d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d57fd` | FUN_005d57e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d46ee` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84b2a5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
