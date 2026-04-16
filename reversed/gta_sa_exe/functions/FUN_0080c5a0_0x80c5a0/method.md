# Function: `FUN_0080c5a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80c5a0` |
| **Signature** | `undefined FUN_0080c5a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x80c5a0\n0x80c5a7"]
    BB1["Block 1\n0x80c5a9\n0x80c5b5"]
    BB2["Block 2\n0x80c5b7\n0x80c5bc"]
    BB3["Block 3\n0x80c5c1\n0x80c5d2"]
    BB4["Block 4\n0x80c5d9\n0x80c5f1"]
    BB5["Block 5\n0x80c5f2\n0x80c5f3"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80c5a0 | 0x80c5a7 | 0 | 2 |
| 1 | 0x80c5a9 | 0x80c5b5 | 1 | 2 |
| 2 | 0x80c5b7 | 0x80c5bc | 1 | 1 |
| 3 | 0x80c5c1 | 0x80c5d2 | 2 | 2 |
| 4 | 0x80c5d9 | 0x80c5f1 | 2 | 1 |
| 5 | 0x80c5f2 | 0x80c5f3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x80c5a0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0080c5a0["FUN_0080c5a0"]
    FUN_0080c5a0_caller["FUN_0080c5a0"]
    FUN_0080c5a0_caller --> FUN_0080c5a0
    FUN_0080c520_caller["FUN_0080c520"]
    FUN_0080c520_caller --> FUN_0080c5a0
    FUN_0080c5a0_callee["FUN_0080c5a0"]
    FUN_0080c5a0 -->|"call"| FUN_0080c5a0_callee
    None_callee[""]
    FUN_0080c5a0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0080c5a0` | `—` | `0x80c5a0` |
| `FUN_0080c520` | `—` | `0x80c520` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0080c5a0` | `—` | `0x80c5a0` | `0x80c5c6` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x80c5e7` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80c54e` | FUN_0080c520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80c5c6` | FUN_0080c5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
