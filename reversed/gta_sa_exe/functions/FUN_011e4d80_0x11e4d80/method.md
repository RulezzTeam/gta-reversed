# Function: `FUN_011e4d80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11e4d80` |
| **Signature** | `undefined FUN_011e4d80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x11e4d80\n0x11e4dd2"]
    BB1["Block 1\n0x11e4dd7\n0x11e4de5"]
    BB2["Block 2\n0x11e4de7\n0x11e4e0f"]
    BB3["Block 3\n0x11e4e11\n0x11e4e1f"]
    BB4["Block 4\n0x11e4e22\n0x11e4e30"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11e4d80 | 0x11e4dd2 | 0 | 1 |
| 1 | 0x11e4dd7 | 0x11e4de5 | 2 | 2 |
| 2 | 0x11e4de7 | 0x11e4e0f | 1 | 2 |
| 3 | 0x11e4e11 | 0x11e4e1f | 1 | 0 |
| 4 | 0x11e4e22 | 0x11e4e30 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 2 |
| `bVar3` | local | 2 |
| `bVar4` | local | 2 |
| `in_AC` | local | 1 |
| `in_ID` | local | 1 |
| `in_OF` | local | 1 |
| `in_SF` | local | 1 |
| `in_SS` | local | 1 |
| `in_VIF` | local | 1 |
| `in_VIP` | local | 1 |
| `in_ZF` | local | 1 |
| `param_1` | param | 1 |
| `sVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x176ea637, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_011e4d80["FUN_011e4d80"]
    FUN_01242050_caller["FUN_01242050"]
    FUN_01242050_caller --> FUN_011e4d80
    FUN_01242300_caller["FUN_01242300"]
    FUN_01242300_caller --> FUN_011e4d80
    None_callee[""]
    FUN_011e4d80 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01242050` | `—` | `0x1242050` |
| `FUN_01242300` | `—` | `0x1242300` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x176ea637` | `—` | `0x176ea637` | `0x11e4d95` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12420f5` | FUN_01242050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1242287` | FUN_01242050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12422a8` | FUN_01242050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12424dd` | FUN_01242300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12426ee` | FUN_01242300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1242720` | FUN_01242300 | — | UNCONDITIONAL_CALL | Yes | Yes |
