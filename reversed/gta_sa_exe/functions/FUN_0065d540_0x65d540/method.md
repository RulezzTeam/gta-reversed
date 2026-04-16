# Function: `FUN_0065d540`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65d540` |
| **Signature** | `undefined FUN_0065d540(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x65d540\n0x65d565"]
    BB1["Block 1\n0x65d56c\n0x65d581"]
    BB2["Block 2\n0x65d5fb\n0x65d604"]
    BB3["Block 3\n0x65d606\n0x65d617"]
    BB4["Block 4\n0x65d61a\n0x65d61a"]
    BB5["Block 5\n0x65d5ce\n0x65d5db"]
    BB6["Block 6\n0x65d5dd\n0x65d5e5"]
    BB7["Block 7\n0x65d5e7\n0x65d5f8"]
    BB8["Block 8\n0x65d621\n0x65d629"]
    BB9["Block 9\n0x65d62b\n0x65d62f"]
    BB10["Block 10\n0x65d584\n0x65d591"]
    BB11["Block 11\n0x65d593\n0x65d59b"]
    BB12["Block 12\n0x65d59d\n0x65d5b5"]
    BB13["Block 13\n0x65d5b8\n0x65d5cb"]
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65d540 | 0x65d565 | 0 | 5 |
| 1 | 0x65d56c | 0x65d581 | 1 | 0 |
| 2 | 0x65d5fb | 0x65d604 | 1 | 2 |
| 3 | 0x65d606 | 0x65d617 | 1 | 0 |
| 4 | 0x65d61a | 0x65d61a | 1 | 1 |
| 5 | 0x65d5ce | 0x65d5db | 1 | 2 |
| 6 | 0x65d5dd | 0x65d5e5 | 1 | 2 |
| 7 | 0x65d5e7 | 0x65d5f8 | 1 | 0 |
| 8 | 0x65d621 | 0x65d629 | 3 | 1 |
| 9 | 0x65d62b | 0x65d62f | 2 | 0 |
| 10 | 0x65d584 | 0x65d591 | 1 | 2 |
| 11 | 0x65d593 | 0x65d59b | 1 | 2 |
| 12 | 0x65d59d | 0x65d5b5 | 1 | 0 |
| 13 | 0x65d5b8 | 0x65d5cb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 6 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x65d2e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x65d2e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x65d2e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x65d2e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0065d540["FUN_0065d540"]
    None_callee[""]
    FUN_0065d540 --->|"indirect"| None_callee
    thunk_FUN_00402333_callee["thunk_FUN_00402333"]
    FUN_0065d540 -->|"call"| thunk_FUN_00402333_callee
    thunk_FUN_00402333_callee["thunk_FUN_00402333"]
    FUN_0065d540 -->|"call"| thunk_FUN_00402333_callee
    None_callee[""]
    FUN_0065d540 --->|"indirect"| None_callee
    thunk_FUN_00402333_callee["thunk_FUN_00402333"]
    FUN_0065d540 -->|"call"| thunk_FUN_00402333_callee
    thunk_FUN_00402333_callee["thunk_FUN_00402333"]
    FUN_0065d540 -->|"call"| thunk_FUN_00402333_callee
    None_callee[""]
    FUN_0065d540 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x65d54b` | Yes | No |  |
| `thunk_FUN_00402333` | `—` | `0x65d2e0` | `0x65d578` | No | Yes | FUN_00402333 |
| `thunk_FUN_00402333` | `—` | `0x65d2e0` | `0x65d5a5` | No | Yes | FUN_00402333 |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x65d5bd` | Yes | No |  |
| `thunk_FUN_00402333` | `—` | `0x65d2e0` | `0x65d5ef` | No | Yes | FUN_00402333 |
| `thunk_FUN_00402333` | `—` | `0x65d2e0` | `0x65d60e` | No | Yes | FUN_00402333 |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x65d626` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86f810` | — | — | DATA | No | Yes |
