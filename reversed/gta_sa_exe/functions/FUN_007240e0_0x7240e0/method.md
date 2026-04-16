# Function: `FUN_007240e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7240e0` |
| **Signature** | `undefined FUN_007240e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x7240e0\n0x7240e9"]
    BB1["Block 1\n0x7240f0\n0x7240f3"]
    BB2["Block 2\n0x7240f9\n0x7240fb"]
    BB3["Block 3\n0x724101\n0x72417f"]
    BB4["Block 4\n0x724181\n0x724183"]
    BB5["Block 5\n0x724188\n0x724191"]
    BB6["Block 6\n0x724197\n0x72419b"]
    BB7["Block 7\n0x72419d\n0x7241b7"]
    BB8["Block 8\n0x7241ba\n0x7241ba"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7240e0 | 0x7240e9 | 0 | 1 |
| 1 | 0x7240f0 | 0x7240f3 | 2 | 2 |
| 2 | 0x7240f9 | 0x7240fb | 1 | 2 |
| 3 | 0x724101 | 0x72417f | 1 | 1 |
| 4 | 0x724181 | 0x724183 | 2 | 1 |
| 5 | 0x724188 | 0x724191 | 2 | 2 |
| 6 | 0x724197 | 0x72419b | 1 | 2 |
| 7 | 0x72419d | 0x7241b7 | 1 | 1 |
| 8 | 0x7241ba | 0x7241ba | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 5 |
| `piVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x721f70, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007240e0["FUN_007240e0"]
    FUN_00726ad0_caller["FUN_00726ad0"]
    FUN_00726ad0_caller --> FUN_007240e0
    None_callee[""]
    FUN_007240e0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007240e0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007240e0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007240e0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007240e0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007240e0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007240e0 --->|"indirect"| None_callee
    FUN_00721f70_callee["FUN_00721f70"]
    FUN_007240e0 -->|"call"| FUN_00721f70_callee
    None_callee[""]
    FUN_007240e0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007240e0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00726ad0` | `—` | `0x726ad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x72410a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x724117` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x724124` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x724153` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x724160` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x72416d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x724179` | Yes | No |  |
| `FUN_00721f70` | `—` | `0x721f70` | `0x724183` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7241a7` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7241b4` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x726ad0` | FUN_00726ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
