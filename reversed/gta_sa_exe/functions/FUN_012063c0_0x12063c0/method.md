# Function: `FUN_012063c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12063c0` |
| **Signature** | `undefined FUN_012063c0(void)` |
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
    BB0["Block 0\n0x12063c0\n0x1206412"]
    BB1["Block 1\n0x1206416\n0x1206427"]
    BB2["Block 2\n0x1206429\n0x120644f"]
    BB3["Block 3\n0x1206451\n0x120645f"]
    BB4["Block 4\n0x1206462\n0x1206470"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12063c0 | 0x1206412 | 0 | 1 |
| 1 | 0x1206416 | 0x1206427 | 2 | 2 |
| 2 | 0x1206429 | 0x120644f | 1 | 2 |
| 3 | 0x1206451 | 0x120645f | 1 | 0 |
| 4 | 0x1206462 | 0x1206470 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 2 |
| `in_AC` | local | 1 |
| `in_ID` | local | 1 |
| `in_PF` | local | 1 |
| `in_SS` | local | 1 |
| `in_VIF` | local | 1 |
| `in_VIP` | local | 1 |
| `param_3` | param | 1 |
| `sVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1770bc77, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 3)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 3)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012063c0["FUN_012063c0"]
    FUN_01242050_caller["FUN_01242050"]
    FUN_01242050_caller --> FUN_012063c0
    None_callee[""]
    FUN_012063c0 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01242050` | `—` | `0x1242050` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1770bc77` | `—` | `0x1770bc77` | `0x12063d5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x124226e` | FUN_01242050 | — | UNCONDITIONAL_CALL | Yes | Yes |
