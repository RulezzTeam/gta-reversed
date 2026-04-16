# Function: `FUN_01158560`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1158560` |
| **Signature** | `undefined FUN_01158560(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x1158560\n0x1158586"]
    BB1["Block 1\n0x11585f6\n0x11585fc"]
    BB2["Block 2\n0x1158588\n0x11585a5"]
    BB3["Block 3\n0x11585d2\n0x11585d2"]
    BB4["Block 4\n0x11585a7\n0x11585d0"]
    BB5["Block 5\n0x11585da\n0x11585f5"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1158560 | 0x1158586 | 0 | 2 |
| 1 | 0x11585f6 | 0x11585fc | 1 | 0 |
| 2 | 0x1158588 | 0x11585a5 | 1 | 2 |
| 3 | 0x11585d2 | 0x11585d2 | 1 | 1 |
| 4 | 0x11585a7 | 0x11585d0 | 1 | 1 |
| 5 | 0x11585da | 0x11585f5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `pcStack_20` | local | 8 |
| `puStack_18` | local | 8 |
| `puStack_1c` | local | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1137d70, 8) |
| call_arg | callee: (ram, 0x1138b70, 8) |
| call_arg | callee: (ram, 0x155794e, 4) |
| call_arg | callee: (ram, 0x1557952, 4) |
| call_arg | callee: (ram, 0x1557946, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01158560["FUN_01158560"]
    FUN_01157ca0_caller["FUN_01157ca0"]
    FUN_01157ca0_caller --> FUN_01158560
    FUN_01137d70_callee["FUN_01137d70"]
    FUN_01158560 -->|"call"| FUN_01137d70_callee
    FUN_01138b70_callee["FUN_01138b70"]
    FUN_01158560 -->|"call"| FUN_01138b70_callee
    None_callee[""]
    FUN_01158560 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01158560 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01158560 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01157ca0` | `—` | `0x1157ca0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01137d70` | `—` | `0x1137d70` | `0x1158570` | No | No |  |
| `FUN_01138b70` | `—` | `0x1138b70` | `0x115857c` | No | No |  |
| `(ram, 0x155794e, 4)` | `—` | `(ram, 0x155794e, 4)` | `0x115859d` | Yes | No |  |
| `(ram, 0x1557952, 4)` | `—` | `(ram, 0x1557952, 4)` | `0x11585ca` | Yes | No |  |
| `(ram, 0x1557946, 4)` | `—` | `(ram, 0x1557946, 4)` | `0x11585de` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1157d08` | FUN_01157ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1157d49` | FUN_01157ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x14cac94` | — | FUN_01158560 | — | READ | Yes | Yes |
