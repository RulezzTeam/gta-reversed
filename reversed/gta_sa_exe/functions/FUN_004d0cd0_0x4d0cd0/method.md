# Function: `FUN_004d0cd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d0cd0` |
| **Signature** | `undefined FUN_004d0cd0(void)` |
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
    BB0["Block 0\n0x4d0cd0\n0x4d0ce7"]
    BB1["Block 1\n0x4d0d05\n0x4d0d0b"]
    BB2["Block 2\n0x4d0d0d\n0x4d0d10"]
    BB3["Block 3\n0x4d0d1a\n0x4d0d1d"]
    BB4["Block 4\n0x4d0d12\n0x4d0d18"]
    BB5["Block 5\n0x4d0ce9\n0x4d0cef"]
    BB6["Block 6\n0x4d0cf1\n0x4d0cf4"]
    BB7["Block 7\n0x4d0cfd\n0x4d0d03"]
    BB8["Block 8\n0x4d0cf6\n0x4d0cfb"]
    BB9["Block 9\n0x4d0d21\n0x4d0d26"]
    BB10["Block 10\n0x4d0d29\n0x4d0d32"]
    BB11["Block 11\n0x4d0d34\n0x4d0d34"]
    BB12["Block 12\n0x4d0d38\n0x4d0d3b"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB10
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB10
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d0cd0 | 0x4d0ce7 | 0 | 2 |
| 1 | 0x4d0d05 | 0x4d0d0b | 1 | 2 |
| 2 | 0x4d0d0d | 0x4d0d10 | 1 | 2 |
| 3 | 0x4d0d1a | 0x4d0d1d | 1 | 1 |
| 4 | 0x4d0d12 | 0x4d0d18 | 1 | 1 |
| 5 | 0x4d0ce9 | 0x4d0cef | 1 | 2 |
| 6 | 0x4d0cf1 | 0x4d0cf4 | 1 | 2 |
| 7 | 0x4d0cfd | 0x4d0d03 | 1 | 1 |
| 8 | 0x4d0cf6 | 0x4d0cfb | 1 | 1 |
| 9 | 0x4d0d21 | 0x4d0d26 | 4 | 1 |
| 10 | 0x4d0d29 | 0x4d0d32 | 3 | 2 |
| 11 | 0x4d0d34 | 0x4d0d34 | 1 | 1 |
| 12 | 0x4d0d38 | 0x4d0d3b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | char |
| parameter | param_3 | char |
| parameter | param_4 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x72f420, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d0cd0["FUN_004d0cd0"]
    FUN_004d47f0_caller["FUN_004d47f0"]
    FUN_004d47f0_caller --> FUN_004d0cd0
    FUN_0072f420_callee["FUN_0072f420"]
    FUN_004d0cd0 -->|"call"| FUN_0072f420_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d47f0` | `—` | `0x4d47f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0072f420` | `—` | `0x72f420` | `0x4d0d21` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d4c69` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d542e` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d547a` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d54bd` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5501` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
