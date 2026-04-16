# Function: `FUN_006289f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6289f0` |
| **Signature** | `undefined FUN_006289f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6289f0\n0x6289fb"]
    BB1["Block 1\n0x628a02\n0x628a02"]
    BB2["Block 2\n0x6289fd\n0x628a00"]
    BB3["Block 3\n0x628a05\n0x628a23"]
    BB4["Block 4\n0x628a2a\n0x628a2a"]
    BB5["Block 5\n0x628a25\n0x628a28"]
    BB6["Block 6\n0x628a2d\n0x628a5e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6289f0 | 0x6289fb | 0 | 2 |
| 1 | 0x628a02 | 0x628a02 | 1 | 1 |
| 2 | 0x6289fd | 0x628a00 | 1 | 1 |
| 3 | 0x628a05 | 0x628a23 | 2 | 2 |
| 4 | 0x628a2a | 0x628a2a | 1 | 1 |
| 5 | 0x628a25 | 0x628a28 | 1 | 1 |
| 6 | 0x628a2d | 0x628a5e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar4` | local | 1 |
| `fVar6` | local | 1 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar5` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x66, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006289f0["FUN_006289f0"]
    FUN_0062ddb0_caller["FUN_0062ddb0"]
    FUN_0062ddb0_caller --> FUN_006289f0
    FUN_0062db20_caller["FUN_0062db20"]
    FUN_0062db20_caller --> FUN_006289f0
    None_callee[""]
    FUN_006289f0 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0062ddb0` | `—` | `0x62ddb0` |
| `FUN_0062db20` | `—` | `0x62db20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x628a59` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62db4c` | FUN_0062db20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62de1a` | FUN_0062ddb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62deab` | FUN_0062ddb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62dc70` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62dd41` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
