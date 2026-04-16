# Function: `FUN_004aaad0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4aaad0` |
| **Signature** | `undefined FUN_004aaad0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4aaad0\n0x4aaad8"]
    BB1["Block 1\n0x4aaada\n0x4aaadd"]
    BB2["Block 2\n0x4aaae0\n0x4aaaf3"]
    BB3["Block 3\n0x4aab05\n0x4aab10"]
    BB4["Block 4\n0x4aaaf5\n0x4aaafe"]
    BB5["Block 5\n0x4aab00\n0x4aab00"]
    BB6["Block 6\n0x4aab00\n0x4aab00"]
    BB7["Block 7\n0x4aab13\n0x4aab40"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4aaad0 | 0x4aaad8 | 0 | 2 |
| 1 | 0x4aaada | 0x4aaadd | 1 | 0 |
| 2 | 0x4aaae0 | 0x4aaaf3 | 1 | 2 |
| 3 | 0x4aab05 | 0x4aab10 | 1 | 1 |
| 4 | 0x4aaaf5 | 0x4aaafe | 1 | 1 |
| 5 | 0x4aab00 | 0x4aab00 | 2 | 2 |
| 6 | 0x4aab00 | 0x4aab00 | 1 | 1 |
| 7 | 0x4aab13 | 0x4aab40 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar1` | local | 1 |
| `puVar3` | local | 3 |
| `puVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4a9440, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x7f18b0, 8) |
| call_arg | callee: (ram, 0x7edd90, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4a9460, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004aaad0["FUN_004aaad0"]
    FUN_004aaf30_caller["FUN_004aaf30"]
    FUN_004aaf30_caller --> FUN_004aaad0
    FUN_004a9440_callee["FUN_004a9440"]
    FUN_004aaad0 -->|"call"| FUN_004a9440_callee
    FUN_007f18b0_callee["FUN_007f18b0"]
    FUN_004aaad0 -->|"call"| FUN_007f18b0_callee
    FUN_007edd90_callee["FUN_007edd90"]
    FUN_004aaad0 -->|"call"| FUN_007edd90_callee
    FUN_004a9460_callee["FUN_004a9460"]
    FUN_004aaad0 -->|"call"| FUN_004a9460_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004aaf30` | `—` | `0x4aaf30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a9440` | `—` | `0x4a9440` | `0x4aaae7` | No | No |  |
| `FUN_007f18b0` | `—` | `0x7f18b0` | `0x4aab0b` | No | No |  |
| `FUN_007edd90` | `—` | `0x7edd90` | `0x4aab1f` | No | No |  |
| `FUN_004a9460` | `—` | `0x4a9460` | `0x4aab36` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4aaf40` | FUN_004aaf30 | — | UNCONDITIONAL_CALL | Yes | Yes |
