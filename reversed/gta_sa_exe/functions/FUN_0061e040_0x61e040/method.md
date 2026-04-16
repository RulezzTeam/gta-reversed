# Function: `FUN_0061e040`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61e040` |
| **Signature** | `undefined FUN_0061e040(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x61e040\n0x61e055"]
    BB1["Block 1\n0x61e057\n0x61e059"]
    BB2["Block 2\n0x61e05b\n0x61e05c"]
    BB3["Block 3\n0x61e061\n0x61e065"]
    BB4["Block 4\n0x61e067\n0x61e06a"]
    BB5["Block 5\n0x61e06f\n0x61e07f"]
    BB6["Block 6\n0x61e083\n0x61e08a"]
    BB7["Block 7\n0x61e08c\n0x61e08c"]
    BB8["Block 8\n0x61e08f\n0x61e094"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61e040 | 0x61e055 | 0 | 2 |
| 1 | 0x61e057 | 0x61e059 | 1 | 2 |
| 2 | 0x61e05b | 0x61e05c | 1 | 1 |
| 3 | 0x61e061 | 0x61e065 | 2 | 2 |
| 4 | 0x61e067 | 0x61e06a | 1 | 1 |
| 5 | 0x61e06f | 0x61e07f | 2 | 1 |
| 6 | 0x61e083 | 0x61e08a | 2 | 2 |
| 7 | 0x61e08c | 0x61e08c | 1 | 1 |
| 8 | 0x61e08f | 0x61e094 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | char |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x61dfa0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0061e040["FUN_0061e040"]
    FUN_006860b4_caller["FUN_006860b4"]
    FUN_006860b4_caller --> FUN_0061e040
    FUN_006859a0_caller["FUN_006859a0"]
    FUN_006859a0_caller --> FUN_0061e040
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0061e040 -->|"call"| FUN_00571a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0061e040 -->|"call"| FUN_00571b70_callee
    FUN_0061dfa0_callee["FUN_0061dfa0"]
    FUN_0061e040 -->|"call"| FUN_0061dfa0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006860b4` | `—` | `0x6860b4` |
| `FUN_006859a0` | `—` | `0x6859a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x61e05c` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x61e06a` | No | No |  |
| `FUN_0061dfa0` | `—` | `0x61dfa0` | `0x61e076` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x686107` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686eb2` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687062` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686448` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6866ea` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x625714` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6257f9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65cc3c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x668c12` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x668c32` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694d96` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694db8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694dda` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
