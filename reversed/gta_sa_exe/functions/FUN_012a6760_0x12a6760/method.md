# Function: `FUN_012a6760`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a6760` |
| **Signature** | `undefined FUN_012a6760(void)` |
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
    BB0["Block 0\n0x12a6760\n0x12a6773"]
    BB1["Block 1\n0x12a67d8\n0x12a67ef"]
    BB2["Block 2\n0x12a6775\n0x12a67d6"]
    BB3["Block 3\n0x12a67f2\n0x12a67f5"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a6760 | 0x12a6773 | 0 | 2 |
| 1 | 0x12a67d8 | 0x12a67ef | 1 | 1 |
| 2 | 0x12a6775 | 0x12a67d6 | 1 | 1 |
| 3 | 0x12a67f2 | 0x12a67f5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |
| parameter | param_2 | undefined4 |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x155783e, 4) |
| call_arg | callee: (ram, 0x115affb, 8) |
| call_arg | callee: (ram, 0x115affb, 8) |
| call_arg | callee: (ram, 0x115affb, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012a6760["FUN_012a6760"]
    FUN_012a6700_caller["FUN_012a6700"]
    FUN_012a6700_caller --> FUN_012a6760
    None_callee[""]
    FUN_012a6760 --->|"indirect"| None_callee
    _sprintf_callee["_sprintf"]
    FUN_012a6760 -->|"call"| _sprintf_callee
    _sprintf_callee["_sprintf"]
    FUN_012a6760 -->|"call"| _sprintf_callee
    _sprintf_callee["_sprintf"]
    FUN_012a6760 -->|"call"| _sprintf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a6700` | `—` | `0x12a6700` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155783e, 4)` | `—` | `(ram, 0x155783e, 4)` | `0x12a6790` | Yes | No |  |
| `_sprintf` | `—` | `0x115affb` | `0x12a67a5` | No | No |  |
| `_sprintf` | `—` | `0x115affb` | `0x12a67ce` | No | No |  |
| `_sprintf` | `—` | `0x115affb` | `0x12a67ea` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a673f` | FUN_012a6700 | — | UNCONDITIONAL_CALL | Yes | Yes |
