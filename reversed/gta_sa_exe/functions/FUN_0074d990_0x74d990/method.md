# Function: `FUN_0074d990`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74d990` |
| **Signature** | `undefined FUN_0074d990(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x74d990\n0x74d9b3"]
    BB1["Block 1\n0x74d9b8\n0x74da12"]
    BB2["Block 2\n0x74d9b5\n0x74d9b7"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74d990 | 0x74d9b3 | 0 | 2 |
| 1 | 0x74d9b8 | 0x74da12 | 1 | 0 |
| 2 | 0x74d9b5 | 0x74d9b7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x10000058, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8086e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0074d990["FUN_0074d990"]
    FUN_005a69d0_caller["FUN_005a69d0"]
    FUN_005a69d0_caller --> FUN_0074d990
    FUN_006feda0_caller["FUN_006feda0"]
    FUN_006feda0_caller --> FUN_0074d990
    None_callee[""]
    FUN_0074d990 --->|"indirect"| None_callee
    FUN_008086e0_callee["FUN_008086e0"]
    FUN_0074d990 -->|"call"| FUN_008086e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a69d0` | `—` | `0x5a69d0` |
| `FUN_006feda0` | `—` | `0x6feda0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74d9a6` | Yes | No |  |
| `FUN_008086e0` | `—` | `0x8086e0` | `0x74da06` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a6b65` | FUN_005a69d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fedf0` | FUN_006feda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
