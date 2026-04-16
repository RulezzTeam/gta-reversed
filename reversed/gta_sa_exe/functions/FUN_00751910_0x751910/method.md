# Function: `FUN_00751910`

| Property | Value |
| -------- | ----- |
| **Address** | `0x751910` |
| **Signature** | `undefined FUN_00751910(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x751910\n0x751927"]
    BB1["Block 1\n0x75192e\n0x751933"]
    BB2["Block 2\n0x751935\n0x75193b"]
    BB3["Block 3\n0x75193e\n0x75193e"]
    BB4["Block 4\n0x751929\n0x75192c"]
    BB5["Block 5\n0x751941\n0x751956"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x751910 | 0x751927 | 0 | 2 |
| 1 | 0x75192e | 0x751933 | 1 | 2 |
| 2 | 0x751935 | 0x75193b | 1 | 1 |
| 3 | 0x75193e | 0x75193e | 2 | 1 |
| 4 | 0x751929 | 0x75192c | 1 | 1 |
| 5 | 0x751941 | 0x751956 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar1` | local | 1 |
| `piVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x7f0910, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00751910["FUN_00751910"]
    FUN_005ba520_caller["FUN_005ba520"]
    FUN_005ba520_caller --> FUN_00751910
    FUN_007f0910_callee["FUN_007f0910"]
    FUN_00751910 -->|"call"| FUN_007f0910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ba520` | `—` | `0x5ba520` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f0910` | `—` | `0x7f0910` | `0x751936` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ba5fa` | FUN_005ba520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba60a` | FUN_005ba520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba671` | FUN_005ba520 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc925b0` | — | FUN_00751910 | — | READ | Yes | Yes |
