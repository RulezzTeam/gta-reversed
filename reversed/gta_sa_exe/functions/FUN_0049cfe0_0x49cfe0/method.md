# Function: `FUN_0049cfe0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49cfe0` |
| **Signature** | `undefined FUN_0049cfe0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x49cfe0\n0x49cfed"]
    BB1["Block 1\n0x49cfed\n0x49cfed"]
    BB2["Block 2\n0x49d000\n0x49d00d"]
    BB3["Block 3\n0x49d014\n0x49d014"]
    BB4["Block 4\n0x49d00f\n0x49d012"]
    BB5["Block 5\n0x49d017\n0x49d027"]
    BB6["Block 6\n0x49d029\n0x49d031"]
    BB7["Block 7\n0x49d033\n0x49d03f"]
    BB8["Block 8\n0x49d041\n0x49d04d"]
    BB9["Block 9\n0x49d04f\n0x49d054"]
    BB10["Block 10\n0x49d056\n0x49d061"]
    BB11["Block 11\n0x49d064\n0x49d06b"]
    BB12["Block 12\n0x49d074\n0x49d083"]
    BB13["Block 13\n0x49d083\n0x49d083"]
    BB14["Block 14\n0x49d090\n0x49d09a"]
    BB15["Block 15\n0x49d09c\n0x49d09c"]
    BB16["Block 16\n0x49d0a7\n0x49d0ac"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB1
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB1
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB1
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB1
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB1
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB13
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49cfe0 | 0x49cfed | 0 | 1 |
| 1 | 0x49cfed | 0x49cfed | 6 | 2 |
| 2 | 0x49d000 | 0x49d00d | 1 | 2 |
| 3 | 0x49d014 | 0x49d014 | 1 | 1 |
| 4 | 0x49d00f | 0x49d012 | 1 | 1 |
| 5 | 0x49d017 | 0x49d027 | 2 | 2 |
| 6 | 0x49d029 | 0x49d031 | 1 | 2 |
| 7 | 0x49d033 | 0x49d03f | 1 | 2 |
| 8 | 0x49d041 | 0x49d04d | 1 | 2 |
| 9 | 0x49d04f | 0x49d054 | 1 | 2 |
| 10 | 0x49d056 | 0x49d061 | 1 | 1 |
| 11 | 0x49d064 | 0x49d06b | 2 | 1 |
| 12 | 0x49d074 | 0x49d083 | 1 | 1 |
| 13 | 0x49d083 | 0x49d083 | 3 | 2 |
| 14 | 0x49d090 | 0x49d09a | 1 | 2 |
| 15 | 0x49d09c | 0x49d09c | 1 | 1 |
| 16 | 0x49d0a7 | 0x49d0ac | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `iVar3` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_2 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x732380, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0049cfe0["FUN_0049cfe0"]
    FUN_00732380_callee["FUN_00732380"]
    FUN_0049cfe0 -->|"call"| FUN_00732380_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00732380` | `—` | `0x732380` | `0x49d05c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x498d54` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498d6a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
