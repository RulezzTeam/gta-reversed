# Function: `FUN_00764e70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x764e70` |
| **Signature** | `undefined FUN_00764e70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x764e70\n0x764e7b"]
    BB1["Block 1\n0x764f42\n0x764f47"]
    BB2["Block 2\n0x764f49\n0x764f59"]
    BB3["Block 3\n0x764e81\n0x764e88"]
    BB4["Block 4\n0x764e8e\n0x764e9f"]
    BB5["Block 5\n0x764f1f\n0x764f1f"]
    BB6["Block 6\n0x764f29\n0x764f41"]
    BB7["Block 7\n0x764ea1\n0x764eaf"]
    BB8["Block 8\n0x764ed4\n0x764f1e"]
    BB9["Block 9\n0x764eb1\n0x764ed3"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"fallthrough"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x764e70 | 0x764e7b | 0 | 2 |
| 1 | 0x764f42 | 0x764f47 | 1 | 2 |
| 2 | 0x764f49 | 0x764f59 | 1 | 0 |
| 3 | 0x764e81 | 0x764e88 | 1 | 2 |
| 4 | 0x764e8e | 0x764e9f | 1 | 2 |
| 5 | 0x764f1f | 0x764f1f | 2 | 1 |
| 6 | 0x764f29 | 0x764f41 | 2 | 0 |
| 7 | 0x764ea1 | 0x764eaf | 1 | 2 |
| 8 | 0x764ed4 | 0x764f1e | 1 | 0 |
| 9 | 0x764eb1 | 0x764ed3 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x764890, 8) |
| call_arg | callee: (ram, 0x766a32, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7f2070, 8) |
| call_arg | callee: (ram, 0x766a32, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x766a32, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00764e70["FUN_00764e70"]
    FUN_00761a10_caller["FUN_00761a10"]
    FUN_00761a10_caller --> FUN_00764e70
    FUN_00764890_callee["FUN_00764890"]
    FUN_00764e70 -->|"call"| FUN_00764890_callee
    thunk_FUN_00766a25_callee["thunk_FUN_00766a25"]
    FUN_00764e70 -->|"call"| thunk_FUN_00766a25_callee
    FUN_007f2070_callee["FUN_007f2070"]
    FUN_00764e70 -->|"call"| FUN_007f2070_callee
    thunk_FUN_00766a25_callee["thunk_FUN_00766a25"]
    FUN_00764e70 -->|"call"| thunk_FUN_00766a25_callee
    thunk_FUN_00766a25_callee["thunk_FUN_00766a25"]
    FUN_00764e70 -->|"call"| thunk_FUN_00766a25_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00761a10` | `—` | `0x761a10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00764890` | `—` | `0x764890` | `0x764eb1` | No | No |  |
| `thunk_FUN_00766a25` | `—` | `0x766a32` | `0x764ecc` | No | Yes | FUN_00766a25 |
| `FUN_007f2070` | `—` | `0x7f2070` | `0x764ed4` | No | No |  |
| `thunk_FUN_00766a25` | `—` | `0x766a32` | `0x764f17` | No | Yes | FUN_00766a25 |
| `thunk_FUN_00766a25` | `—` | `0x766a32` | `0x764f52` | No | Yes | FUN_00766a25 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x761a56` | FUN_00761a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
