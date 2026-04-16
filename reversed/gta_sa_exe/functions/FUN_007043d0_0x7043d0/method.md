# Function: `FUN_007043d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7043d0` |
| **Signature** | `undefined FUN_007043d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x7043d0\n0x704477"]
    BB1["Block 1\n0x704479\n0x70447c"]
    BB2["Block 2\n0x70447e\n0x704481"]
    BB3["Block 3\n0x704483\n0x70448c"]
    BB4["Block 4\n0x704496\n0x7044b5"]
    BB5["Block 5\n0x7044b7\n0x7044d1"]
    BB6["Block 6\n0x7044d6\n0x70461a"]
    BB7["Block 7\n0x70461c\n0x704621"]
    BB8["Block 8\n0x704626\n0x70462b"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7043d0 | 0x704477 | 0 | 2 |
| 1 | 0x704479 | 0x70447c | 1 | 2 |
| 2 | 0x70447e | 0x704481 | 1 | 2 |
| 3 | 0x704483 | 0x70448c | 2 | 1 |
| 4 | 0x704496 | 0x7044b5 | 2 | 2 |
| 5 | 0x7044b7 | 0x7044d1 | 1 | 1 |
| 6 | 0x7044d6 | 0x70461a | 3 | 2 |
| 7 | 0x70461c | 0x704621 | 1 | 1 |
| 8 | 0x704626 | 0x70462b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `iVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8220f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8220f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x7fb020, 8) |
| call_arg | callee: (ram, 0x7fb230, 8) |
| call_arg | callee: (ram, 0x821982, 8) |
| call_arg | callee: (ram, 0x7fb020, 8) |
| call_arg | callee: (ram, 0x703cc0, 8) |
| call_arg | callee: (ram, 0x701450, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007043d0["FUN_007043d0"]
    FUN_007046a0_caller["FUN_007046a0"]
    FUN_007046a0_caller --> FUN_007043d0
    FUN_00704630_caller["FUN_00704630"]
    FUN_00704630_caller --> FUN_007043d0
    FUN_00745c70_caller["FUN_00745c70"]
    FUN_00745c70_caller --> FUN_007043d0
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_007043d0 -->|"call"| FUN_00821b40_callee
    _pow_callee["_pow"]
    FUN_007043d0 -->|"call"| _pow_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_007043d0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_007043d0 -->|"call"| FUN_00821b40_callee
    _pow_callee["_pow"]
    FUN_007043d0 -->|"call"| _pow_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_007043d0 -->|"call"| FUN_00821b40_callee
    FUN_007fb020_callee["FUN_007fb020"]
    FUN_007043d0 -->|"call"| FUN_007fb020_callee
    FUN_007fb230_callee["FUN_007fb230"]
    FUN_007043d0 -->|"call"| FUN_007fb230_callee
    FID_conflict__wprintf_callee["FID_conflict:_wprintf"]
    FUN_007043d0 -->|"call"| FID_conflict__wprintf_callee
    FUN_007fb020_callee["FUN_007fb020"]
    FUN_007043d0 -->|"call"| FUN_007fb020_callee
    FUN_00703cc0_callee["FUN_00703cc0"]
    FUN_007043d0 -->|"call"| FUN_00703cc0_callee
    FUN_00701450_callee["FUN_00701450"]
    FUN_007043d0 -->|"call"| FUN_00701450_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007046a0` | `—` | `0x7046a0` |
| `FUN_00704630` | `—` | `0x704630` |
| `FUN_00745c70` | `—` | `0x745c70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x70440b` | No | No |  |
| `_pow` | `—` | `0x8220f0` | `0x704426` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x70442b` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x704442` | No | No |  |
| `_pow` | `—` | `0x8220f0` | `0x70445d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x704465` | No | No |  |
| `FUN_007fb020` | `—` | `0x7fb020` | `0x704484` | No | No |  |
| `FUN_007fb230` | `—` | `0x7fb230` | `0x7044a6` | No | No |  |
| `FID_conflict:_wprintf` | `—` | `0x821982` | `0x7044bc` | No | No |  |
| `FUN_007fb020` | `—` | `0x7fb020` | `0x7044c7` | No | No |  |
| `FUN_00703cc0` | `—` | `0x703cc0` | `0x70461c` | No | No |  |
| `FUN_00701450` | `—` | `0x701450` | `0x704621` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x745c7d` | FUN_00745c70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7482eb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x704630` | FUN_00704630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7046ca` | FUN_007046a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
