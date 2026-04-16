# Function: `FUN_012a6e60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a6e60` |
| **Signature** | `undefined FUN_012a6e60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x12a6e60\n0x12a6e6f"]
    BB1["Block 1\n0x12a6e76\n0x12a6e94"]
    BB2["Block 2\n0x12a6e9a\n0x12a6eb6"]
    BB3["Block 3\n0x12a6ed1\n0x12a6eda"]
    BB4["Block 4\n0x12a6ef5\n0x12a6efe"]
    BB5["Block 5\n0x12a6f00\n0x12a6f14"]
    BB6["Block 6\n0x12a6edc\n0x12a6ef3"]
    BB7["Block 7\n0x12a6eb8\n0x12a6ecf"]
    BB8["Block 8\n0x12a6f17\n0x12a6f1d"]
    BB9["Block 9\n0x12a6f2f\n0x12a6f34"]
    BB10["Block 10\n0x12a6f21\n0x12a6f2a"]
    BB11["Block 11\n0x12a6f2f\n0x12a6f34"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB11
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a6e60 | 0x12a6e6f | 0 | 1 |
| 1 | 0x12a6e76 | 0x12a6e94 | 2 | 2 |
| 2 | 0x12a6e9a | 0x12a6eb6 | 1 | 2 |
| 3 | 0x12a6ed1 | 0x12a6eda | 1 | 2 |
| 4 | 0x12a6ef5 | 0x12a6efe | 1 | 2 |
| 5 | 0x12a6f00 | 0x12a6f14 | 1 | 1 |
| 6 | 0x12a6edc | 0x12a6ef3 | 1 | 1 |
| 7 | 0x12a6eb8 | 0x12a6ecf | 1 | 1 |
| 8 | 0x12a6f17 | 0x12a6f1d | 4 | 2 |
| 9 | 0x12a6f2f | 0x12a6f34 | 1 | 0 |
| 10 | 0x12a6f21 | 0x12a6f2a | 1 | 1 |
| 11 | 0x12a6f2f | 0x12a6f34 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cStack_11` | local | 5 |
| `iStack_8` | local | 8 |
| `iStack_c` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12aa470, 8) |
| call_arg | callee: (ram, 0x12a68d0, 8) |
| call_arg | callee: (ram, 0x12a69a0, 8) |
| call_arg | callee: (ram, 0x12a6ce0, 8) |
| call_arg | callee: (ram, 0x12a6e50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a6e60["FUN_012a6e60"]
    FUN_012a6f40_caller["FUN_012a6f40"]
    FUN_012a6f40_caller --> FUN_012a6e60
    FUN_012aa470_callee["FUN_012aa470"]
    FUN_012a6e60 -->|"call"| FUN_012aa470_callee
    FUN_012a68d0_callee["FUN_012a68d0"]
    FUN_012a6e60 -->|"call"| FUN_012a68d0_callee
    FUN_012a69a0_callee["FUN_012a69a0"]
    FUN_012a6e60 -->|"call"| FUN_012a69a0_callee
    FUN_012a6ce0_callee["FUN_012a6ce0"]
    FUN_012a6e60 -->|"call"| FUN_012a6ce0_callee
    FUN_012a6e50_callee["FUN_012a6e50"]
    FUN_012a6e60 -->|"call"| FUN_012a6e50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a6f40` | `—` | `0x12a6f40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012aa470` | `—` | `0x12aa470` | `0x12a6e88` | No | No |  |
| `FUN_012a68d0` | `—` | `0x12a68d0` | `0x12a6ea5` | No | No |  |
| `FUN_012a69a0` | `—` | `0x12a69a0` | `0x12a6ec7` | No | No |  |
| `FUN_012a6ce0` | `—` | `0x12a6ce0` | `0x12a6eeb` | No | No |  |
| `FUN_012a6e50` | `—` | `0x12a6e50` | `0x12a6f0f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a6fe0` | FUN_012a6f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
