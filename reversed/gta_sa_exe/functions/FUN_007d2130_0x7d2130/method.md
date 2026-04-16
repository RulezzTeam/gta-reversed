# Function: `FUN_007d2130`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d2130` |
| **Signature** | `undefined FUN_007d2130(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x7d2130\n0x7d2138"]
    BB1["Block 1\n0x7d213a\n0x7d2140"]
    BB2["Block 2\n0x7d2142\n0x7d2173"]
    BB3["Block 3\n0x7d2176\n0x7d2176"]
    BB4["Block 4\n0x7d2178\n0x7d217e"]
    BB5["Block 5\n0x7d2181\n0x7d2181"]
    BB6["Block 6\n0x7d2183\n0x7d21af"]
    BB7["Block 7\n0x7d21b0\n0x7d21b2"]
    BB8["Block 8\n0x7d2181\n0x7d2181"]
    BB9["Block 9\n0x7d2176\n0x7d2176"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB9
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"fallthrough"| BB7
    BB8 -->|"fallthrough"| BB8
    BB9 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d2130 | 0x7d2138 | 0 | 2 |
| 1 | 0x7d213a | 0x7d2140 | 1 | 2 |
| 2 | 0x7d2142 | 0x7d2173 | 1 | 1 |
| 3 | 0x7d2176 | 0x7d2176 | 2 | 2 |
| 4 | 0x7d2178 | 0x7d217e | 1 | 1 |
| 5 | 0x7d2181 | 0x7d2181 | 2 | 2 |
| 6 | 0x7d2183 | 0x7d21af | 1 | 1 |
| 7 | 0x7d21b0 | 0x7d21b2 | 3 | 0 |
| 8 | 0x7d2181 | 0x7d2181 | 1 | 1 |
| 9 | 0x7d2176 | 0x7d2176 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 7 |
| `param_4` | param | 1 |
| `puVar1` | local | 7 |
| `uVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int |
| parameter | param_2 | int |
| parameter | param_3 | undefined4 * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d3010, 8) |
| call_arg | callee: (ram, 0x7d2da0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100000d0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007d2130["FUN_007d2130"]
    FUN_007e21f0_caller["FUN_007e21f0"]
    FUN_007e21f0_caller --> FUN_007d2130
    FUN_007cf600_caller["FUN_007cf600"]
    FUN_007cf600_caller --> FUN_007d2130
    FUN_007d3010_callee["FUN_007d3010"]
    FUN_007d2130 -->|"call"| FUN_007d3010_callee
    FUN_007d2da0_callee["FUN_007d2da0"]
    FUN_007d2130 -->|"call"| FUN_007d2da0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007e21f0` | `—` | `0x7e21f0` |
| `FUN_007cf600` | `—` | `0x7cf600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007d3010` | `—` | `0x7d3010` | `0x7d214d` | No | No |  |
| `FUN_007d2da0` | `—` | `0x7d2da0` | `0x7d215a` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7cf818` | FUN_007cf600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e259d` | FUN_007e21f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
