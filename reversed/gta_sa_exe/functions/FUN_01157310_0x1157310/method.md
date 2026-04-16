# Function: `FUN_01157310`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1157310` |
| **Signature** | `undefined FUN_01157310(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x1157310\n0x1157322"]
    BB1["Block 1\n0x1157324\n0x1157334"]
    BB2["Block 2\n0x115734e\n0x1157357"]
    BB3["Block 3\n0x1157336\n0x115734d"]
    BB4["Block 4\n0x1157322\n0x1157322"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1157310 | 0x1157322 | 0 | 2 |
| 1 | 0x1157324 | 0x1157334 | 1 | 2 |
| 2 | 0x115734e | 0x1157357 | 1 | 0 |
| 3 | 0x1157336 | 0x115734d | 1 | 0 |
| 4 | 0x1157322 | 0x1157322 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1157358, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x1158a90, 8) |
| call_arg | callee: (ram, 0x155764e, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01157310["FUN_01157310"]
    FUN_01158380_caller["FUN_01158380"]
    FUN_01158380_caller --> FUN_01157310
    FUN_01157358_callee["FUN_01157358"]
    FUN_01157310 -->|"call"| FUN_01157358_callee
    FUN_01158a90_callee["FUN_01158a90"]
    FUN_01157310 -->|"call"| FUN_01158a90_callee
    None_callee[""]
    FUN_01157310 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01158380` | `—` | `0x1158380` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01157358` | `—` | `0x1157358` | `0x1157322` | No | No |  |
| `FUN_01158a90` | `—` | `0x1158a90` | `0x115732a` | No | No |  |
| `(ram, 0x155764e, 4)` | `—` | `(ram, 0x155764e, 4)` | `0x1157336` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11583fd` | FUN_01158380 | — | UNCONDITIONAL_CALL | Yes | Yes |
