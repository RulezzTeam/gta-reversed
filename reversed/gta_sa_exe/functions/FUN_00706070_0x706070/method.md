# Function: `FUN_00706070`

| Property | Value |
| -------- | ----- |
| **Address** | `0x706070` |
| **Signature** | `undefined FUN_00706070(void)` |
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
    BB0["Block 0\n0x706070\n0x70607a"]
    BB1["Block 1\n0x706083\n0x7060b7"]
    BB2["Block 2\n0x7060bd\n0x706156"]
    BB3["Block 3\n0x706159\n0x706160"]
    BB4["Block 4\n0x70607c\n0x706080"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x706070 | 0x70607a | 0 | 2 |
| 1 | 0x706083 | 0x7060b7 | 1 | 2 |
| 2 | 0x7060bd | 0x706156 | 1 | 1 |
| 3 | 0x706159 | 0x706160 | 2 | 0 |
| 4 | 0x70607c | 0x706080 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar3` | local | 1 |
| `iVar2` | local | 1 |
| `iVar4` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ee190, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x705a20, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7ee180, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00706070["FUN_00706070"]
    FUN_00706600_caller["FUN_00706600"]
    FUN_00706600_caller --> FUN_00706070
    FUN_007ee190_callee["FUN_007ee190"]
    FUN_00706070 -->|"call"| FUN_007ee190_callee
    None_callee[""]
    FUN_00706070 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00706070 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00706070 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00706070 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00706070 --->|"indirect"| None_callee
    FUN_00705a20_callee["FUN_00705a20"]
    FUN_00706070 -->|"call"| FUN_00705a20_callee
    None_callee[""]
    FUN_00706070 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00706070 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00706070 --->|"indirect"| None_callee
    FUN_007ee180_callee["FUN_007ee180"]
    FUN_00706070 -->|"call"| FUN_007ee180_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00706600` | `—` | `0x706600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ee190` | `—` | `0x7ee190` | `0x7060ad` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7060c6` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7060d3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7060e0` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7060ec` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7060fc` | Yes | No |  |
| `FUN_00705a20` | `—` | `0x705a20` | `0x706123` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x706131` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x70613e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x70614b` | Yes | No |  |
| `FUN_007ee180` | `—` | `0x7ee180` | `0x706151` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x706687` | FUN_00706600 | — | UNCONDITIONAL_CALL | Yes | Yes |
