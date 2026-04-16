# Function: `FUN_00e3c9d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3c9d0` |
| **Signature** | `undefined FUN_00e3c9d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0xe3c9d0\n0xe3c9ea"]
    BB1["Block 1\n0xe3c9ec\n0xe3c9fd"]
    BB2["Block 2\n0xe3c9ff\n0xe3ca10"]
    BB3["Block 3\n0xe3ca54\n0xe3ca59"]
    BB4["Block 4\n0xe3ca12\n0xe3ca59"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3c9d0 | 0xe3c9ea | 0 | 2 |
| 1 | 0xe3c9ec | 0xe3c9fd | 1 | 2 |
| 2 | 0xe3c9ff | 0xe3ca10 | 1 | 2 |
| 3 | 0xe3ca54 | 0xe3ca59 | 1 | 0 |
| 4 | 0xe3ca12 | 0xe3ca59 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar2` | local | 1 |
| `piVar3` | local | 1 |
| `uVar4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3cdb0, 8) |
| call_arg | callee: (ram, 0xe3cca0, 8) |
| call_arg | callee: (ram, 0xe3cca0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00e3c9d0["FUN_00e3c9d0"]
    FUN_00e3bf80_caller["FUN_00e3bf80"]
    FUN_00e3bf80_caller --> FUN_00e3c9d0
    FUN_00e3bc00_caller["FUN_00e3bc00"]
    FUN_00e3bc00_caller --> FUN_00e3c9d0
    FUN_012363d0_caller["FUN_012363d0"]
    FUN_012363d0_caller --> FUN_00e3c9d0
    FUN_00e3bed0_caller["FUN_00e3bed0"]
    FUN_00e3bed0_caller --> FUN_00e3c9d0
    FUN_00e3cbb0_caller["FUN_00e3cbb0"]
    FUN_00e3cbb0_caller --> FUN_00e3c9d0
    FUN_00e3c410_caller["FUN_00e3c410"]
    FUN_00e3c410_caller --> FUN_00e3c9d0
    FUN_00e3bcb0_caller["FUN_00e3bcb0"]
    FUN_00e3bcb0_caller --> FUN_00e3c9d0
    FUN_00e3cdb0_callee["FUN_00e3cdb0"]
    FUN_00e3c9d0 -->|"call"| FUN_00e3cdb0_callee
    FUN_00e3cca0_callee["FUN_00e3cca0"]
    FUN_00e3c9d0 -->|"call"| FUN_00e3cca0_callee
    FUN_00e3cca0_callee["FUN_00e3cca0"]
    FUN_00e3c9d0 -->|"call"| FUN_00e3cca0_callee
    None_callee[""]
    FUN_00e3c9d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00e3c9d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00e3c9d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00e3c9d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00e3c9d0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00e3bf80` | `—` | `0xe3bf80` |
| `FUN_00e3bc00` | `—` | `0xe3bc00` |
| `FUN_012363d0` | `—` | `0x12363d0` |
| `FUN_00e3bed0` | `—` | `0xe3bed0` |
| `FUN_00e3cbb0` | `—` | `0xe3cbb0` |
| `FUN_00e3c410` | `—` | `0xe3c410` |
| `FUN_00e3bcb0` | `—` | `0xe3bcb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00e3cdb0` | `—` | `0xe3cdb0` | `0xe3c9e0` | No | No |  |
| `FUN_00e3cca0` | `—` | `0xe3cca0` | `0xe3c9f3` | No | No |  |
| `FUN_00e3cca0` | `—` | `0xe3cca0` | `0xe3ca06` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xe3ca1a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xe3ca28` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xe3ca36` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xe3ca42` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xe3ca4d` | Yes | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xe3bc6c` | FUN_00e3bc00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3bcf1` | FUN_00e3bcb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3bf3c` | FUN_00e3bed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3bfc1` | FUN_00e3bf80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3c451` | FUN_00e3c410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3cc1c` | FUN_00e3cbb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1236405` | FUN_012363d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x123656f` | FUN_012363d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
