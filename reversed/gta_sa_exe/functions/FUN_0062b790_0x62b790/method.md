# Function: `FUN_0062b790`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62b790` |
| **Signature** | `undefined FUN_0062b790(void)` |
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
    BB0["Block 0\n0x62b790\n0x62b798"]
    BB1["Block 1\n0x62b79a\n0x62b7a4"]
    BB2["Block 2\n0x62b7a6\n0x62b7b3"]
    BB3["Block 3\n0x62b7b5\n0x62b7b9"]
    BB4["Block 4\n0x62b7cb\n0x62b7d0"]
    BB5["Block 5\n0x62b7d2\n0x62b7e3"]
    BB6["Block 6\n0x62b7fa\n0x62b80c"]
    BB7["Block 7\n0x62b7e5\n0x62b7f7"]
    BB8["Block 8\n0x62b7bb\n0x62b7c8"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62b790 | 0x62b798 | 0 | 2 |
| 1 | 0x62b79a | 0x62b7a4 | 1 | 2 |
| 2 | 0x62b7a6 | 0x62b7b3 | 1 | 2 |
| 3 | 0x62b7b5 | 0x62b7b9 | 2 | 2 |
| 4 | 0x62b7cb | 0x62b7d0 | 3 | 2 |
| 5 | 0x62b7d2 | 0x62b7e3 | 1 | 2 |
| 6 | 0x62b7fa | 0x62b80c | 2 | 0 |
| 7 | 0x62b7e5 | 0x62b7f7 | 1 | 0 |
| 8 | 0x62b7bb | 0x62b7c8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x62b490, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x625e70, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x625e70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0062b790["FUN_0062b790"]
    None_callee[""]
    FUN_0062b790 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0062b790 --->|"indirect"| None_callee
    FUN_0062b490_callee["FUN_0062b490"]
    FUN_0062b790 -->|"call"| FUN_0062b490_callee
    thunk_FUN_0040a0f8_callee["thunk_FUN_0040a0f8"]
    FUN_0062b790 -->|"call"| thunk_FUN_0040a0f8_callee
    thunk_FUN_0040a0f8_callee["thunk_FUN_0040a0f8"]
    FUN_0062b790 -->|"call"| thunk_FUN_0040a0f8_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x62b79c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x62b7ab` | Yes | No |  |
| `FUN_0062b490` | `—` | `0x62b490` | `0x62b7c2` | No | No |  |
| `thunk_FUN_0040a0f8` | `—` | `0x625e70` | `0x62b7f1` | No | Yes | FUN_0040a0f8 |
| `thunk_FUN_0040a0f8` | `—` | `0x625e70` | `0x62b806` | No | Yes | FUN_0040a0f8 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86d8e0` | — | — | DATA | No | Yes |
