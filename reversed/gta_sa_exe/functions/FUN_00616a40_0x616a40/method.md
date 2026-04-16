# Function: `FUN_00616a40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x616a40` |
| **Signature** | `undefined FUN_00616a40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x616a40\n0x616a4b"]
    BB1["Block 1\n0x616a52\n0x616a52"]
    BB2["Block 2\n0x616a4d\n0x616a50"]
    BB3["Block 3\n0x616a55\n0x616a89"]
    BB4["Block 4\n0x616b2b\n0x616b2f"]
    BB5["Block 5\n0x616a8f\n0x616a97"]
    BB6["Block 6\n0x616adb\n0x616ae2"]
    BB7["Block 7\n0x616b26\n0x616b2a"]
    BB8["Block 8\n0x616ae4\n0x616b25"]
    BB9["Block 9\n0x616a99\n0x616ada"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x616a40 | 0x616a4b | 0 | 2 |
| 1 | 0x616a52 | 0x616a52 | 1 | 1 |
| 2 | 0x616a4d | 0x616a50 | 1 | 1 |
| 3 | 0x616a55 | 0x616a89 | 2 | 2 |
| 4 | 0x616b2b | 0x616b2f | 1 | 0 |
| 5 | 0x616a8f | 0x616a97 | 1 | 2 |
| 6 | 0x616adb | 0x616ae2 | 1 | 2 |
| 7 | 0x616b26 | 0x616b2a | 1 | 0 |
| 8 | 0x616ae4 | 0x616b25 | 1 | 0 |
| 9 | 0x616a99 | 0x616ada | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 2 |
| `param_1` | param | 1 |
| `puVar1` | local | 3 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x569e20, 8) |
| call_arg | callee: (ram, 0x4185c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4185c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00616a40["FUN_00616a40"]
    FUN_0067c770_caller["FUN_0067c770"]
    FUN_0067c770_caller --> FUN_00616a40
    FUN_00569e20_callee["FUN_00569e20"]
    FUN_00616a40 -->|"call"| FUN_00569e20_callee
    thunk_FUN_00401c9d_callee["thunk_FUN_00401c9d"]
    FUN_00616a40 -->|"call"| thunk_FUN_00401c9d_callee
    thunk_FUN_00401c9d_callee["thunk_FUN_00401c9d"]
    FUN_00616a40 -->|"call"| thunk_FUN_00401c9d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0067c770` | `—` | `0x67c770` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00569e20` | `—` | `0x569e20` | `0x616a7d` | No | No |  |
| `thunk_FUN_00401c9d` | `—` | `0x4185c0` | `0x616aca` | No | Yes | FUN_00401c9d |
| `thunk_FUN_00401c9d` | `—` | `0x4185c0` | `0x616b15` | No | Yes | FUN_00401c9d |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x67c796` | FUN_0067c770 | — | UNCONDITIONAL_CALL | Yes | Yes |
