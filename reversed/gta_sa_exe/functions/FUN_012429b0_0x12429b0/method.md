# Function: `FUN_012429b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12429b0` |
| **Signature** | `undefined FUN_012429b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x12429b0\n0x12429c4"]
    BB1["Block 1\n0x12429dc\n0x12429e9"]
    BB2["Block 2\n0x12429c6\n0x12429da"]
    BB3["Block 3\n0x12429ee\n0x12429f1"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12429b0 | 0x12429c4 | 0 | 2 |
| 1 | 0x12429dc | 0x12429e9 | 1 | 1 |
| 2 | 0x12429c6 | 0x12429da | 1 | 1 |
| 3 | 0x12429ee | 0x12429f1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12428e0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x1297640, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012429b0["FUN_012429b0"]
    FUN_01242050_caller["FUN_01242050"]
    FUN_01242050_caller --> FUN_012429b0
    FUN_012428e0_callee["FUN_012428e0"]
    FUN_012429b0 -->|"call"| FUN_012428e0_callee
    None_callee[""]
    FUN_012429b0 --->|"indirect"| None_callee
    FUN_01297640_callee["FUN_01297640"]
    FUN_012429b0 -->|"call"| FUN_01297640_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01242050` | `—` | `0x1242050` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012428e0` | `—` | `0x12428e0` | `0x12429ba` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x12429d3` | Yes | No |  |
| `FUN_01297640` | `—` | `0x1297640` | `0x12429e9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x124225b` | FUN_01242050 | — | UNCONDITIONAL_CALL | Yes | Yes |
