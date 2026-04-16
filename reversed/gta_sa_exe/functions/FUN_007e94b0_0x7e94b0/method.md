# Function: `FUN_007e94b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e94b0` |
| **Signature** | `undefined FUN_007e94b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7e94b0\n0x7e94c9"]
    BB1["Block 1\n0x7e94cf\n0x7e94e5"]
    BB2["Block 2\n0x7e94f8\n0x7e950e"]
    BB3["Block 3\n0x7e952c\n0x7e9555"]
    BB4["Block 4\n0x7e9557\n0x7e9565"]
    BB5["Block 5\n0x7e9568\n0x7e956d"]
    BB6["Block 6\n0x7e9510\n0x7e952b"]
    BB7["Block 7\n0x7e94e7\n0x7e94f7"]
    BB8["Block 8\n0x7e94cb\n0x7e94ce"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e94b0 | 0x7e94c9 | 0 | 2 |
| 1 | 0x7e94cf | 0x7e94e5 | 1 | 2 |
| 2 | 0x7e94f8 | 0x7e950e | 1 | 2 |
| 3 | 0x7e952c | 0x7e9555 | 1 | 2 |
| 4 | 0x7e9557 | 0x7e9565 | 1 | 1 |
| 5 | 0x7e9568 | 0x7e956d | 2 | 0 |
| 6 | 0x7e9510 | 0x7e952b | 1 | 0 |
| 7 | 0x7e94e7 | 0x7e94f7 | 1 | 0 |
| 8 | 0x7e94cb | 0x7e94ce | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar1` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | int |
| parameter | param_2 | undefined * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007e94b0["FUN_007e94b0"]
    FUN_007e1280_caller["FUN_007e1280"]
    FUN_007e1280_caller --> FUN_007e94b0
    None_callee[""]
    FUN_007e94b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007e94b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007e94b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007e94b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007e94b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007e94b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007e94b0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007e1280` | `—` | `0x7e1280` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7e94bf` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7e94da` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7e94ec` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7e9503` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7e9518` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7e9520` | Yes | No |  |
| `(stack, 0x8, 4)` | `—` | `(stack, 0x8, 4)` | `0x7e955d` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7e1349` | FUN_007e1280 | — | UNCONDITIONAL_CALL | Yes | Yes |
