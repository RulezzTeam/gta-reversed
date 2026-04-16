# Function: `FUN_008081f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8081f0` |
| **Signature** | `undefined FUN_008081f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x8081f0\n0x80821c"]
    BB1["Block 1\n0x80821c\n0x80821c"]
    BB2["Block 2\n0x80821f\n0x808228"]
    BB3["Block 3\n0x80822a\n0x80822d"]
    BB4["Block 4\n0x808230\n0x808235"]
    BB5["Block 5\n0x808237\n0x808237"]
    BB6["Block 6\n0x80823d\n0x808242"]
    BB7["Block 7\n0x80826a\n0x80826f"]
    BB8["Block 8\n0x808244\n0x808268"]
    BB9["Block 9\n0x808282\n0x8082df"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB1
    BB8 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8081f0 | 0x80821c | 0 | 1 |
| 1 | 0x80821c | 0x80821c | 3 | 2 |
| 2 | 0x80821f | 0x808228 | 1 | 2 |
| 3 | 0x80822a | 0x80822d | 1 | 1 |
| 4 | 0x808230 | 0x808235 | 2 | 2 |
| 5 | 0x808237 | 0x808237 | 1 | 1 |
| 6 | 0x80823d | 0x808242 | 2 | 2 |
| 7 | 0x80826a | 0x80826f | 1 | 1 |
| 8 | 0x808244 | 0x808268 | 1 | 1 |
| 9 | 0x808282 | 0x8082df | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 2 |
| `piVar1` | local | 1 |
| `piVar2` | local | 1 |
| `piVar4` | local | 1 |
| `piVar5` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x810040, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x1000009b, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x100000a3, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_008081f0["FUN_008081f0"]
    None_callee[""]
    FUN_008081f0 --->|"indirect"| None_callee
    FUN_00810040_callee["FUN_00810040"]
    FUN_008081f0 -->|"call"| FUN_00810040_callee
    None_callee[""]
    FUN_008081f0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x80822b` | Yes | No |  |
| `FUN_00810040` | `—` | `0x810040` | `0x808263` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x80826f` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x807d80` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8080fd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc9bc58` | — | FUN_008081f0 | — | READ | Yes | Yes |
