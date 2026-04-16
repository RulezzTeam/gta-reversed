# Function: `FUN_00706170`

| Property | Value |
| -------- | ----- |
| **Address** | `0x706170` |
| **Signature** | `undefined FUN_00706170(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x706170\n0x70617a"]
    BB1["Block 1\n0x70617c\n0x706180"]
    BB2["Block 2\n0x706183\n0x7061bc"]
    BB3["Block 3\n0x7061d0\n0x7061e6"]
    BB4["Block 4\n0x7061ec\n0x7061ee"]
    BB5["Block 5\n0x7061f0\n0x706221"]
    BB6["Block 6\n0x706224\n0x70626a"]
    BB7["Block 7\n0x70626d\n0x706283"]
    BB8["Block 8\n0x706289\n0x7062d1"]
    BB9["Block 9\n0x7062d3\n0x7062f9"]
    BB10["Block 10\n0x7062fc\n0x706304"]
    BB11["Block 11\n0x706307\n0x70630e"]
    BB12["Block 12\n0x706316\n0x706328"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x706170 | 0x70617a | 0 | 2 |
| 1 | 0x70617c | 0x706180 | 1 | 0 |
| 2 | 0x706183 | 0x7061bc | 1 | 2 |
| 3 | 0x7061d0 | 0x7061e6 | 2 | 2 |
| 4 | 0x7061ec | 0x7061ee | 1 | 2 |
| 5 | 0x7061f0 | 0x706221 | 1 | 1 |
| 6 | 0x706224 | 0x70626a | 2 | 1 |
| 7 | 0x70626d | 0x706283 | 2 | 2 |
| 8 | 0x706289 | 0x7062d1 | 1 | 2 |
| 9 | 0x7062d3 | 0x7062f9 | 1 | 1 |
| 10 | 0x7062fc | 0x706304 | 2 | 1 |
| 11 | 0x706307 | 0x70630e | 2 | 2 |
| 12 | 0x706316 | 0x706328 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `iVar4` | local | 3 |
| `iVar5` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7ee190, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x705a20, 8) |
| call_arg | callee: (ram, 0x7ee180, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7ee190, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x705a20, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7ee180, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00706170["FUN_00706170"]
    FUN_00706600_caller["FUN_00706600"]
    FUN_00706600_caller --> FUN_00706170
    FUN_007ee190_callee["FUN_007ee190"]
    FUN_00706170 -->|"call"| FUN_007ee190_callee
    None_callee[""]
    FUN_00706170 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00706170 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00706170 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00706170 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00706170 --->|"indirect"| None_callee
    FUN_00705a20_callee["FUN_00705a20"]
    FUN_00706170 -->|"call"| FUN_00705a20_callee
    FUN_007ee180_callee["FUN_007ee180"]
    FUN_00706170 -->|"call"| FUN_007ee180_callee
    FUN_007ee190_callee["FUN_007ee190"]
    FUN_00706170 -->|"call"| FUN_007ee190_callee
    None_callee[""]
    FUN_00706170 --->|"indirect"| None_callee
    FUN_00705a20_callee["FUN_00705a20"]
    FUN_00706170 -->|"call"| FUN_00705a20_callee
    None_callee[""]
    FUN_00706170 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00706170 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00706170 --->|"indirect"| None_callee
    FUN_007ee180_callee["FUN_007ee180"]
    FUN_00706170 -->|"call"| FUN_007ee180_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00706600` | `—` | `0x706600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ee190` | `—` | `0x7ee190` | `0x7061dc` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7061f9` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x706206` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x706212` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x70621e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x706231` | Yes | No |  |
| `FUN_00705a20` | `—` | `0x705a20` | `0x70625d` | No | No |  |
| `FUN_007ee180` | `—` | `0x7ee180` | `0x706265` | No | No |  |
| `FUN_007ee190` | `—` | `0x7ee190` | `0x706279` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x706295` | Yes | No |  |
| `FUN_00705a20` | `—` | `0x705a20` | `0x7062c2` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7062dc` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7062e9` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7062f6` | Yes | No |  |
| `FUN_007ee180` | `—` | `0x7ee180` | `0x7062ff` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x70669a` | FUN_00706600 | — | UNCONDITIONAL_CALL | Yes | Yes |
