# Function: `FUN_00591220`

| Property | Value |
| -------- | ----- |
| **Address** | `0x591220` |
| **Signature** | `undefined FUN_00591220(void)` |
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
    BB0["Block 0\n0x591220\n0x59122c"]
    BB1["Block 1\n0x59122c\n0x59122c"]
    BB2["Block 2\n0x591232\n0x591235"]
    BB3["Block 3\n0x591244\n0x59124e"]
    BB4["Block 4\n0x591237\n0x59123c"]
    BB5["Block 5\n0x59123e\n0x591241"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x591220 | 0x59122c | 0 | 1 |
| 1 | 0x59122c | 0x59122c | 2 | 2 |
| 2 | 0x591232 | 0x591235 | 1 | 2 |
| 3 | 0x591244 | 0x59124e | 1 | 0 |
| 4 | 0x591237 | 0x59123c | 1 | 1 |
| 5 | 0x59123e | 0x591241 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x590fd0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00591220["FUN_00591220"]
    FUN_00593fc0_caller["FUN_00593fc0"]
    FUN_00593fc0_caller --> FUN_00591220
    FUN_005970b0_caller["FUN_005970b0"]
    FUN_005970b0_caller --> FUN_00591220
    FUN_00599af0_caller["FUN_00599af0"]
    FUN_00599af0_caller --> FUN_00591220
    FUN_00597740_caller["FUN_00597740"]
    FUN_00597740_caller --> FUN_00591220
    FUN_00590fd0_callee["FUN_00590fd0"]
    FUN_00591220 -->|"call"| FUN_00590fd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00593fc0` | `—` | `0x593fc0` |
| `FUN_005970b0` | `—` | `0x5970b0` |
| `FUN_00599af0` | `—` | `0x599af0` |
| `FUN_00597740` | `—` | `0x597740` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00590fd0` | `—` | `0x590fd0` | `0x591249` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x593fdf` | FUN_00593fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597192` | FUN_005970b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59790f` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599b70` | FUN_00599af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599b8d` | FUN_00599af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
