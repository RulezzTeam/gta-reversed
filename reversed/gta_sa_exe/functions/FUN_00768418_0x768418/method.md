# Function: `FUN_00768418`

| Property | Value |
| -------- | ----- |
| **Address** | `0x768418` |
| **Signature** | `undefined FUN_00768418(void)` |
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
    BB0["Block 0\n0x768418\n0x768476"]
    BB1["Block 1\n0x768478\n0x768491"]
    BB2["Block 2\n0x7684ce\n0x7684ce"]
    BB3["Block 3\n0x768493\n0x7684cc"]
    BB4["Block 4\n0x7684d3\n0x7684d8"]
    BB5["Block 5\n0x7684da\n0x7684f1"]
    BB6["Block 6\n0x7684f4\n0x7684fb"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x768418 | 0x768476 | 0 | 2 |
| 1 | 0x768478 | 0x768491 | 1 | 2 |
| 2 | 0x7684ce | 0x7684ce | 1 | 1 |
| 3 | 0x768493 | 0x7684cc | 1 | 1 |
| 4 | 0x7684d3 | 0x7684d8 | 3 | 2 |
| 5 | 0x7684da | 0x7684f1 | 1 | 1 |
| 6 | 0x7684f4 | 0x7684fb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_3 | float * |
| parameter | param_1 | undefined4 * |
| parameter | param_4 | int |
| parameter | param_5 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7681d2, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7672e1, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7672e1, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00768418["FUN_00768418"]
    thunk_FUN_007681c5_callee["thunk_FUN_007681c5"]
    FUN_00768418 -->|"call"| thunk_FUN_007681c5_callee
    thunk_FUN_007672d4_callee["thunk_FUN_007672d4"]
    FUN_00768418 -->|"call"| thunk_FUN_007672d4_callee
    thunk_FUN_007672d4_callee["thunk_FUN_007672d4"]
    FUN_00768418 -->|"call"| thunk_FUN_007672d4_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_007681c5` | `—` | `0x7681d2` | `0x768480` | No | Yes | FUN_007681c5 |
| `thunk_FUN_007672d4` | `—` | `0x7672e1` | `0x7684ad` | No | Yes | FUN_007672d4 |
| `thunk_FUN_007672d4` | `—` | `0x7672e1` | `0x7684ce` | No | Yes | FUN_007672d4 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8d7654` | — | — | DATA | No | Yes |
