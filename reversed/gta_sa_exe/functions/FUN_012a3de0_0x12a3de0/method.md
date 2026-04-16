# Function: `FUN_012a3de0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a3de0` |
| **Signature** | `undefined FUN_012a3de0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x12a3de0\n0x12a3df4"]
    BB1["Block 1\n0x12a3e00\n0x12a3e1a"]
    BB2["Block 2\n0x12a3e26\n0x12a3e2a"]
    BB3["Block 3\n0x12a3e33\n0x12a3e37"]
    BB4["Block 4\n0x12a3e40\n0x12a3e72"]
    BB5["Block 5\n0x12a3e7b\n0x12a3eab"]
    BB6["Block 6\n0x12a3e74\n0x12a3e79"]
    BB7["Block 7\n0x12a3e39\n0x12a3e3e"]
    BB8["Block 8\n0x12a3e2c\n0x12a3e31"]
    BB9["Block 9\n0x12a3e1c\n0x12a3e21"]
    BB10["Block 10\n0x12a3df6\n0x12a3dfb"]
    BB11["Block 11\n0x12a3eae\n0x12a3eb1"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB11
    BB6 -->|"fallthrough"| BB11
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a3de0 | 0x12a3df4 | 0 | 2 |
| 1 | 0x12a3e00 | 0x12a3e1a | 1 | 2 |
| 2 | 0x12a3e26 | 0x12a3e2a | 1 | 2 |
| 3 | 0x12a3e33 | 0x12a3e37 | 1 | 2 |
| 4 | 0x12a3e40 | 0x12a3e72 | 1 | 2 |
| 5 | 0x12a3e7b | 0x12a3eab | 1 | 1 |
| 6 | 0x12a3e74 | 0x12a3e79 | 1 | 1 |
| 7 | 0x12a3e39 | 0x12a3e3e | 1 | 1 |
| 8 | 0x12a3e2c | 0x12a3e31 | 1 | 1 |
| 9 | 0x12a3e1c | 0x12a3e21 | 1 | 1 |
| 10 | 0x12a3df6 | 0x12a3dfb | 1 | 1 |
| 11 | 0x12a3eae | 0x12a3eb1 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 2 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `piVar3` | local | 1 |
| `uVar2` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | uint * |
| parameter | param_3 | int * |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a3d80, 8) |
| call_arg | callee: (ram, 0x108a750, 8) |
| call_arg | callee: (ram, 0x108a710, 8) |
| call_arg | callee: (ram, 0x108a750, 8) |
| call_arg | callee: (ram, 0x108a750, 8) |
| call_arg | callee: (ram, 0x12a3990, 8) |
| call_arg | callee: (ram, 0x108a750, 8) |
| call_arg | callee: (ram, 0x108a750, 8) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a3de0["FUN_012a3de0"]
    FUN_01168d50_caller["FUN_01168d50"]
    FUN_01168d50_caller --> FUN_012a3de0
    FUN_01168760_caller["FUN_01168760"]
    FUN_01168760_caller --> FUN_012a3de0
    FUN_01168fb0_caller["FUN_01168fb0"]
    FUN_01168fb0_caller --> FUN_012a3de0
    FUN_012a3d80_callee["FUN_012a3d80"]
    FUN_012a3de0 -->|"call"| FUN_012a3d80_callee
    FUN_0108a750_callee["FUN_0108a750"]
    FUN_012a3de0 -->|"call"| FUN_0108a750_callee
    FUN_0108a710_callee["FUN_0108a710"]
    FUN_012a3de0 -->|"call"| FUN_0108a710_callee
    FUN_0108a750_callee["FUN_0108a750"]
    FUN_012a3de0 -->|"call"| FUN_0108a750_callee
    FUN_0108a750_callee["FUN_0108a750"]
    FUN_012a3de0 -->|"call"| FUN_0108a750_callee
    FUN_012a3990_callee["FUN_012a3990"]
    FUN_012a3de0 -->|"call"| FUN_012a3990_callee
    FUN_0108a750_callee["FUN_0108a750"]
    FUN_012a3de0 -->|"call"| FUN_0108a750_callee
    FUN_0108a750_callee["FUN_0108a750"]
    FUN_012a3de0 -->|"call"| FUN_0108a750_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01168d50` | `—` | `0x1168d50` |
| `FUN_01168760` | `—` | `0x1168760` |
| `FUN_01168fb0` | `—` | `0x1168fb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a3d80` | `—` | `0x12a3d80` | `0x12a3dec` | No | No |  |
| `FUN_0108a750` | `—` | `0x108a750` | `0x12a3e08` | No | No |  |
| `FUN_0108a710` | `—` | `0x108a710` | `0x12a3e12` | No | No |  |
| `FUN_0108a750` | `—` | `0x108a750` | `0x12a3e55` | No | No |  |
| `FUN_0108a750` | `—` | `0x108a750` | `0x12a3e5f` | No | No |  |
| `FUN_012a3990` | `—` | `0x12a3990` | `0x12a3e66` | No | No |  |
| `FUN_0108a750` | `—` | `0x108a750` | `0x12a3e89` | No | No |  |
| `FUN_0108a750` | `—` | `0x108a750` | `0x12a3e93` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x116896a` | FUN_01168760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1168f0c` | FUN_01168d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11691a1` | FUN_01168fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
