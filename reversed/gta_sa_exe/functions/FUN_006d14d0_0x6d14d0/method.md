# Function: `FUN_006d14d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d14d0` |
| **Signature** | `undefined FUN_006d14d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6d14d0\n0x6d14de"]
    BB1["Block 1\n0x6d14f2\n0x6d14fd"]
    BB2["Block 2\n0x6d158d\n0x6d15c1"]
    BB3["Block 3\n0x6d1503\n0x6d158b"]
    BB4["Block 4\n0x6d15c6\n0x6d15d0"]
    BB5["Block 5\n0x6d15d2\n0x6d15e5"]
    BB6["Block 6\n0x6d1601\n0x6d1608"]
    BB7["Block 7\n0x6d15e7\n0x6d15fe"]
    BB8["Block 8\n0x6d14e0\n0x6d14ef"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d14d0 | 0x6d14de | 0 | 2 |
| 1 | 0x6d14f2 | 0x6d14fd | 1 | 2 |
| 2 | 0x6d158d | 0x6d15c1 | 1 | 1 |
| 3 | 0x6d1503 | 0x6d158b | 1 | 1 |
| 4 | 0x6d15c6 | 0x6d15d0 | 2 | 2 |
| 5 | 0x6d15d2 | 0x6d15e5 | 1 | 2 |
| 6 | 0x6d1601 | 0x6d1608 | 2 | 0 |
| 7 | 0x6d15e7 | 0x6d15fe | 1 | 0 |
| 8 | 0x6d14e0 | 0x6d14ef | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar3` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar1` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | byte |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d13a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x542a50, 8) |
| call_arg | callee: (ram, 0x65da70, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006d14d0["FUN_006d14d0"]
    FUN_0064b5d8_caller["FUN_0064b5d8"]
    FUN_0064b5d8_caller --> FUN_006d14d0
    FUN_006d13a0_callee["FUN_006d13a0"]
    FUN_006d14d0 -->|"call"| FUN_006d13a0_callee
    FUN_00542a50_callee["FUN_00542a50"]
    FUN_006d14d0 -->|"call"| FUN_00542a50_callee
    FUN_0065da70_callee["FUN_0065da70"]
    FUN_006d14d0 -->|"call"| FUN_0065da70_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_006d14d0 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0064b5d8` | `—` | `0x64b5d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d13a0` | `—` | `0x6d13a0` | `0x6d14e5` | No | No |  |
| `FUN_00542a50` | `—` | `0x542a50` | `0x6d1586` | No | No |  |
| `FUN_0065da70` | `—` | `0x65da70` | `0x6d15c1` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x6d15ec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64b808` | FUN_0064b5d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
