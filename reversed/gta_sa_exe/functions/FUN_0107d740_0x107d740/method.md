# Function: `FUN_0107d740`

| Property | Value |
| -------- | ----- |
| **Address** | `0x107d740` |
| **Signature** | `undefined FUN_0107d740(void)` |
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
    BB0["Block 0\n0x107d740\n0x107d75c"]
    BB1["Block 1\n0x107d76c\n0x107d77f"]
    BB2["Block 2\n0x107d75e\n0x107d762"]
    BB3["Block 3\n0x107d796\n0x107d7b8"]
    BB4["Block 4\n0x107d7c6\n0x107d7c9"]
    BB5["Block 5\n0x107d7ba\n0x107d7c4"]
    BB6["Block 6\n0x107d764\n0x107d768"]
    BB7["Block 7\n0x107d781\n0x107d794"]
    BB8["Block 8\n0x107d7d0\n0x107d7d8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB8
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x107d740 | 0x107d75c | 0 | 2 |
| 1 | 0x107d76c | 0x107d77f | 1 | 1 |
| 2 | 0x107d75e | 0x107d762 | 1 | 2 |
| 3 | 0x107d796 | 0x107d7b8 | 1 | 2 |
| 4 | 0x107d7c6 | 0x107d7c9 | 1 | 1 |
| 5 | 0x107d7ba | 0x107d7c4 | 1 | 1 |
| 6 | 0x107d764 | 0x107d768 | 1 | 2 |
| 7 | 0x107d781 | 0x107d794 | 1 | 1 |
| 8 | 0x107d7d0 | 0x107d7d8 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_4 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x107d7e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x107df40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x107e700, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0107d740["FUN_0107d740"]
    FUN_0107d130_caller["FUN_0107d130"]
    FUN_0107d130_caller --> FUN_0107d740
    FUN_0107d7e0_callee["FUN_0107d7e0"]
    FUN_0107d740 -->|"call"| FUN_0107d7e0_callee
    FUN_0107df40_callee["FUN_0107df40"]
    FUN_0107d740 -->|"call"| FUN_0107df40_callee
    FUN_0107e700_callee["FUN_0107e700"]
    FUN_0107d740 -->|"call"| FUN_0107e700_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0107d130` | `—` | `0x107d130` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0107d7e0` | `—` | `0x107d7e0` | `0x107d76c` | No | No |  |
| `FUN_0107df40` | `—` | `0x107df40` | `0x107d781` | No | No |  |
| `FUN_0107e700` | `—` | `0x107e700` | `0x107d7ab` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x107d5cd` | FUN_0107d130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107d5ae` | FUN_0107d130 | — | DATA | No | Yes |
