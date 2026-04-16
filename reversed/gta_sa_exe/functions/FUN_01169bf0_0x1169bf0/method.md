# Function: `FUN_01169bf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1169bf0` |
| **Signature** | `undefined FUN_01169bf0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x1169bf0\n0x1169c01"]
    BB1["Block 1\n0x1169c03\n0x1169c07"]
    BB2["Block 2\n0x1169c23\n0x1169c48"]
    BB3["Block 3\n0x1169c09\n0x1169c21"]
    BB4["Block 4\n0x1169c4a\n0x1169c4b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1169bf0 | 0x1169c01 | 0 | 2 |
| 1 | 0x1169c03 | 0x1169c07 | 1 | 2 |
| 2 | 0x1169c23 | 0x1169c48 | 2 | 1 |
| 3 | 0x1169c09 | 0x1169c21 | 1 | 1 |
| 4 | 0x1169c4a | 0x1169c4b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `sVar3` | local | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1169bc0, 8) |
| call_arg | callee: (ram, 0x12a4740, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x15576ae, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01169bf0["FUN_01169bf0"]
    FUN_01169f00_caller["FUN_01169f00"]
    FUN_01169f00_caller --> FUN_01169bf0
    FUN_01168fb0_caller["FUN_01168fb0"]
    FUN_01168fb0_caller --> FUN_01169bf0
    FUN_01169c90_caller["FUN_01169c90"]
    FUN_01169c90_caller --> FUN_01169bf0
    FUN_01169bc0_callee["FUN_01169bc0"]
    FUN_01169bf0 -->|"call"| FUN_01169bc0_callee
    FUN_012a4740_callee["FUN_012a4740"]
    FUN_01169bf0 -->|"call"| FUN_012a4740_callee
    _strlen_callee["_strlen"]
    FUN_01169bf0 -->|"call"| _strlen_callee
    None_callee[""]
    FUN_01169bf0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01169f00` | `—` | `0x1169f00` |
| `FUN_01168fb0` | `—` | `0x1168fb0` |
| `FUN_01169c90` | `—` | `0x1169c90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01169bc0` | `—` | `0x1169bc0` | `0x1169bf7` | No | No |  |
| `FUN_012a4740` | `—` | `0x12a4740` | `0x1169c14` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x1169c27` | No | No |  |
| `(ram, 0x15576ae, 4)` | `—` | `(ram, 0x15576ae, 4)` | `0x1169c42` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1169271` | FUN_01168fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1169e36` | FUN_01169c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1169e49` | FUN_01169c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1169fb1` | FUN_01169f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
