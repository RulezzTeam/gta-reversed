# Function: `FUN_00808470`

| Property | Value |
| -------- | ----- |
| **Address** | `0x808470` |
| **Signature** | `undefined FUN_00808470(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x808470\n0x808479"]
    BB1["Block 1\n0x808479\n0x808479"]
    BB2["Block 2\n0x80847f\n0x808482"]
    BB3["Block 3\n0x80848f\n0x808491"]
    BB4["Block 4\n0x808484\n0x808489"]
    BB5["Block 5\n0x80848b\n0x80848e"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x808470 | 0x808479 | 0 | 1 |
| 1 | 0x808479 | 0x808479 | 2 | 2 |
| 2 | 0x80847f | 0x808482 | 1 | 2 |
| 3 | 0x80848f | 0x808491 | 1 | 0 |
| 4 | 0x808484 | 0x808489 | 1 | 1 |
| 5 | 0x80848b | 0x80848e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00808470["FUN_00808470"]
    FUN_0074bec0_caller["FUN_0074bec0"]
    FUN_0074bec0_caller --> FUN_00808470
    FUN_007f2be0_caller["FUN_007f2be0"]
    FUN_007f2be0_caller --> FUN_00808470
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0074bec0` | `—` | `0x74bec0` |
| `FUN_007f2be0` | `—` | `0x7f2be0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f2bea` | FUN_007f2be0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74beca` | FUN_0074bec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
