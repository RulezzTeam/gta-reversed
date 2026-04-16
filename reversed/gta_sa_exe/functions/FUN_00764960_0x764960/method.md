# Function: `FUN_00764960`

| Property | Value |
| -------- | ----- |
| **Address** | `0x764960` |
| **Signature** | `undefined FUN_00764960(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x764960\n0x76496b"]
    BB1["Block 1\n0x76496d\n0x76497c"]
    BB2["Block 2\n0x76497e\n0x764996"]
    BB3["Block 3\n0x76499d\n0x7649c7"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x764960 | 0x76496b | 0 | 2 |
| 1 | 0x76496d | 0x76497c | 1 | 2 |
| 2 | 0x76497e | 0x764996 | 1 | 1 |
| 3 | 0x76499d | 0x7649c7 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined1 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f18b0, 8) |
| call_arg | callee: (ram, 0x7675ee, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00764960["FUN_00764960"]
    FUN_00761b70_caller["FUN_00761b70"]
    FUN_00761b70_caller --> FUN_00764960
    FUN_007f18b0_callee["FUN_007f18b0"]
    FUN_00764960 -->|"call"| FUN_007f18b0_callee
    thunk_FUN_007675b5_callee["thunk_FUN_007675b5"]
    FUN_00764960 -->|"call"| thunk_FUN_007675b5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00761b70` | `—` | `0x761b70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f18b0` | `—` | `0x7f18b0` | `0x764989` | No | No |  |
| `thunk_FUN_007675b5` | `—` | `0x7675ee` | `0x7649a2` | No | Yes | FUN_007675b5 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x761ba9` | FUN_00761b70 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc94c70` | — | FUN_00764960 | — | READ | Yes | Yes |
