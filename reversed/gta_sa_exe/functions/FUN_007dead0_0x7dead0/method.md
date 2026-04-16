# Function: `FUN_007dead0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7dead0` |
| **Signature** | `undefined FUN_007dead0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x7dead0\n0x7deadf"]
    BB1["Block 1\n0x7deae8\n0x7deaeb"]
    BB2["Block 2\n0x7deb50\n0x7deb5a"]
    BB3["Block 3\n0x7deaed\n0x7deaed"]
    BB4["Block 4\n0x7deae1\n0x7deae6"]
    BB5["Block 5\n0x7deaf2\n0x7deafc"]
    BB6["Block 6\n0x7deb25\n0x7deb2a"]
    BB7["Block 7\n0x7deafe\n0x7deb07"]
    BB8["Block 8\n0x7deb1c\n0x7deb23"]
    BB9["Block 9\n0x7deb09\n0x7deb1a"]
    BB10["Block 10\n0x7deb2d\n0x7deb31"]
    BB11["Block 11\n0x7deb33\n0x7deb39"]
    BB12["Block 12\n0x7deb3c\n0x7deb3c"]
    BB13["Block 13\n0x7deb3e\n0x7deb40"]
    BB14["Block 14\n0x7deb43\n0x7deb43"]
    BB15["Block 15\n0x7deb45\n0x7deb4f"]
    BB16["Block 16\n0x7deb43\n0x7deb43"]
    BB17["Block 17\n0x7deb3c\n0x7deb3c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB17
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB17
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB16
    BB17 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7dead0 | 0x7deadf | 0 | 2 |
| 1 | 0x7deae8 | 0x7deaeb | 1 | 2 |
| 2 | 0x7deb50 | 0x7deb5a | 1 | 0 |
| 3 | 0x7deaed | 0x7deaed | 1 | 1 |
| 4 | 0x7deae1 | 0x7deae6 | 1 | 1 |
| 5 | 0x7deaf2 | 0x7deafc | 2 | 2 |
| 6 | 0x7deb25 | 0x7deb2a | 1 | 1 |
| 7 | 0x7deafe | 0x7deb07 | 1 | 2 |
| 8 | 0x7deb1c | 0x7deb23 | 1 | 1 |
| 9 | 0x7deb09 | 0x7deb1a | 1 | 1 |
| 10 | 0x7deb2d | 0x7deb31 | 3 | 2 |
| 11 | 0x7deb33 | 0x7deb39 | 1 | 1 |
| 12 | 0x7deb3c | 0x7deb3c | 2 | 2 |
| 13 | 0x7deb3e | 0x7deb40 | 1 | 1 |
| 14 | 0x7deb43 | 0x7deb43 | 2 | 2 |
| 15 | 0x7deb45 | 0x7deb4f | 2 | 0 |
| 16 | 0x7deb43 | 0x7deb43 | 1 | 1 |
| 17 | 0x7deb3c | 0x7deb3c | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_c` | local | 2 |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar1` | local | 4 |
| `puVar4` | local | 6 |
| `uVar3` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_2 | undefined * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (stack, 0x8, 4) |
| call_arg | callee: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x824257, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000079, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007dead0["FUN_007dead0"]
    FUN_007d03b0_caller["FUN_007d03b0"]
    FUN_007d03b0_caller --> FUN_007dead0
    FUN_007d36d0_caller["FUN_007d36d0"]
    FUN_007d36d0_caller --> FUN_007dead0
    FUN_007d2e80_caller["FUN_007d2e80"]
    FUN_007d2e80_caller --> FUN_007dead0
    None_callee[""]
    FUN_007dead0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007dead0 --->|"indirect"| None_callee
    _malloc_callee["_malloc"]
    FUN_007dead0 -->|"call"| _malloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d03b0` | `—` | `0x7d03b0` |
| `FUN_007d36d0` | `—` | `0x7d36d0` |
| `FUN_007d2e80` | `—` | `0x7d2e80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(stack, 0x8, 4)` | `—` | `(stack, 0x8, 4)` | `0x7deb15` | Yes | No |  |
| `(stack, 0x8, 4)` | `—` | `(stack, 0x8, 4)` | `0x7deb1e` | Yes | No |  |
| `_malloc` | `—` | `0x824257` | `0x7deb25` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d03c1` | FUN_007d03b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d2e99` | FUN_007d2e80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d36e1` | FUN_007d36d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
