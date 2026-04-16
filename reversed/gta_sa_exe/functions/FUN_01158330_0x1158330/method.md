# Function: `FUN_01158330`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1158330` |
| **Signature** | `undefined FUN_01158330(void)` |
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
    BB0["Block 0\n0x1158330\n0x1158341"]
    BB1["Block 1\n0x1158344\n0x1158357"]
    BB2["Block 2\n0x115836a\n0x1158370"]
    BB3["Block 3\n0x1158359\n0x1158368"]
    BB4["Block 4\n0x115836a\n0x1158370"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1158330 | 0x1158341 | 0 | 1 |
| 1 | 0x1158344 | 0x1158357 | 2 | 2 |
| 2 | 0x115836a | 0x1158370 | 1 | 0 |
| 3 | 0x1158359 | 0x1158368 | 1 | 2 |
| 4 | 0x115836a | 0x1158370 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1157740, 8) |
| call_arg | callee: (ram, 0x1157f00, 8) |
| call_arg | callee: (ram, 0x155767e, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01158330["FUN_01158330"]
    FUN_01158380_caller["FUN_01158380"]
    FUN_01158380_caller --> FUN_01158330
    FUN_01157740_callee["FUN_01157740"]
    FUN_01158330 -->|"call"| FUN_01157740_callee
    FUN_01157f00_callee["FUN_01157f00"]
    FUN_01158330 -->|"call"| FUN_01157f00_callee
    None_callee[""]
    FUN_01158330 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01158380` | `—` | `0x1158380` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01157740` | `—` | `0x1157740` | `0x115833a` | No | No |  |
| `FUN_01157f00` | `—` | `0x1157f00` | `0x115834b` | No | No |  |
| `(ram, 0x155767e, 4)` | `—` | `(ram, 0x155767e, 4)` | `0x115835e` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1158497` | FUN_01158380 | — | UNCONDITIONAL_CALL | Yes | Yes |
