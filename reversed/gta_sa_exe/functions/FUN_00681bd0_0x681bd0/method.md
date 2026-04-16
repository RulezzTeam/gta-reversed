# Function: `FUN_00681bd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x681bd0` |
| **Signature** | `undefined FUN_00681bd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x681bd0\n0x681bd8"]
    BB1["Block 1\n0x681bef\n0x681bf4"]
    BB2["Block 2\n0x681bf6\n0x681bfa"]
    BB3["Block 3\n0x681bfc\n0x681c02"]
    BB4["Block 4\n0x681bda\n0x681bde"]
    BB5["Block 5\n0x681c09\n0x681c0a"]
    BB6["Block 6\n0x681be0\n0x681bee"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x681bd0 | 0x681bd8 | 0 | 2 |
| 1 | 0x681bef | 0x681bf4 | 1 | 2 |
| 2 | 0x681bf6 | 0x681bfa | 1 | 2 |
| 3 | 0x681bfc | 0x681c02 | 1 | 1 |
| 4 | 0x681bda | 0x681bde | 1 | 2 |
| 5 | 0x681c09 | 0x681c0a | 4 | 0 |
| 6 | 0x681be0 | 0x681bee | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00681bd0["FUN_00681bd0"]
    FUN_004ba7c0_caller["FUN_004ba7c0"]
    FUN_004ba7c0_caller --> FUN_00681bd0
    None_callee[""]
    FUN_00681bd0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00681bd0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ba7c0` | `—` | `0x4ba7c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x681be4` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x681c00` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ba844` | FUN_004ba7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba879` | FUN_004ba7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
