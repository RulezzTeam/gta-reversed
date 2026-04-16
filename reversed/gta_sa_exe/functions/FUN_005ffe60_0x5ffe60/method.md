# Function: `FUN_005ffe60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ffe60` |
| **Signature** | `undefined FUN_005ffe60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x5ffe60\n0x5ffe71"]
    BB1["Block 1\n0x5ffe73\n0x5ffe7b"]
    BB2["Block 2\n0x5ffe7d\n0x5ffe86"]
    BB3["Block 3\n0x5ffec2\n0x5ffec7"]
    BB4["Block 4\n0x5ffe88\n0x5ffe8f"]
    BB5["Block 5\n0x5ffe91\n0x5ffe96"]
    BB6["Block 6\n0x5ffe9b\n0x5ffea3"]
    BB7["Block 7\n0x5ffea5\n0x5ffea6"]
    BB8["Block 8\n0x5ffeab\n0x5ffeb5"]
    BB9["Block 9\n0x5ffecc\n0x5ffece"]
    BB10["Block 10\n0x5ffeb7\n0x5ffebf"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ffe60 | 0x5ffe71 | 0 | 2 |
| 1 | 0x5ffe73 | 0x5ffe7b | 1 | 2 |
| 2 | 0x5ffe7d | 0x5ffe86 | 1 | 2 |
| 3 | 0x5ffec2 | 0x5ffec7 | 2 | 1 |
| 4 | 0x5ffe88 | 0x5ffe8f | 1 | 2 |
| 5 | 0x5ffe91 | 0x5ffe96 | 1 | 1 |
| 6 | 0x5ffe9b | 0x5ffea3 | 2 | 2 |
| 7 | 0x5ffea5 | 0x5ffea6 | 1 | 1 |
| 8 | 0x5ffeab | 0x5ffeb5 | 2 | 2 |
| 9 | 0x5ffecc | 0x5ffece | 3 | 0 |
| 10 | 0x5ffeb7 | 0x5ffebf | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e0170, 8) |
| call_arg | callee: (ram, 0x5ffa20, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5ffa20, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005ffe60["FUN_005ffe60"]
    FUN_00608260_caller["FUN_00608260"]
    FUN_00608260_caller --> FUN_005ffe60
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_005ffe60 -->|"call"| FUN_005e0170_callee
    FUN_005ffa20_callee["FUN_005ffa20"]
    FUN_005ffe60 -->|"call"| FUN_005ffa20_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_005ffe60 -->|"call"| FUN_00571a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_005ffe60 -->|"call"| FUN_00571b70_callee
    FUN_005ffa20_callee["FUN_005ffa20"]
    FUN_005ffe60 -->|"call"| FUN_005ffa20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00608260` | `—` | `0x608260` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x5ffe6a` | No | No |  |
| `FUN_005ffa20` | `—` | `0x5ffa20` | `0x5ffe96` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x5ffea6` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x5ffeb8` | No | No |  |
| `FUN_005ffa20` | `—` | `0x5ffa20` | `0x5ffec7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x608279` | FUN_00608260 | — | UNCONDITIONAL_CALL | Yes | Yes |
