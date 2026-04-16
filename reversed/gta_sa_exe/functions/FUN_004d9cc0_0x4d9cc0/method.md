# Function: `FUN_004d9cc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d9cc0` |
| **Signature** | `undefined FUN_004d9cc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4d9cc0\n0x4d9ccc"]
    BB1["Block 1\n0x4d9cd2\n0x4d9cd7"]
    BB2["Block 2\n0x4d9cf4\n0x4d9cf9"]
    BB3["Block 3\n0x4d9d38\n0x4d9d81"]
    BB4["Block 4\n0x4d9cfb\n0x4d9d0b"]
    BB5["Block 5\n0x4d9d0d\n0x4d9d10"]
    BB6["Block 6\n0x4d9d2a\n0x4d9d37"]
    BB7["Block 7\n0x4d9d12\n0x4d9d17"]
    BB8["Block 8\n0x4d9d19\n0x4d9d1d"]
    BB9["Block 9\n0x4d9d1e\n0x4d9d29"]
    BB10["Block 10\n0x4d9cd9\n0x4d9cf3"]
    BB11["Block 11\n0x4d9cce\n0x4d9cd1"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB11
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB10
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d9cc0 | 0x4d9ccc | 0 | 2 |
| 1 | 0x4d9cd2 | 0x4d9cd7 | 1 | 2 |
| 2 | 0x4d9cf4 | 0x4d9cf9 | 1 | 2 |
| 3 | 0x4d9d38 | 0x4d9d81 | 1 | 0 |
| 4 | 0x4d9cfb | 0x4d9d0b | 1 | 2 |
| 5 | 0x4d9d0d | 0x4d9d10 | 1 | 2 |
| 6 | 0x4d9d2a | 0x4d9d37 | 2 | 0 |
| 7 | 0x4d9d12 | 0x4d9d17 | 1 | 2 |
| 8 | 0x4d9d19 | 0x4d9d1d | 1 | 1 |
| 9 | 0x4d9d1e | 0x4d9d29 | 2 | 0 |
| 10 | 0x4d9cd9 | 0x4d9cf3 | 1 | 0 |
| 11 | 0x4d9cce | 0x4d9cd1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_3 | int * |
| parameter | param_1 | int * |
| parameter | param_4 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004d9cc0["FUN_004d9cc0"]
    FUN_004ec190_caller["FUN_004ec190"]
    FUN_004ec190_caller --> FUN_004d9cc0
    FUN_004e4400_caller["FUN_004e4400"]
    FUN_004e4400_caller --> FUN_004d9cc0
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_004d9cc0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004d9cc0 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ec190` | `—` | `0x4ec190` |
| `FUN_004e4400` | `—` | `0x4e4400` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x4d9d51` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4d9d59` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e442f` | FUN_004e4400 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ec1d2` | FUN_004ec190 | — | UNCONDITIONAL_CALL | Yes | Yes |
