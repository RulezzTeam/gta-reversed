# Function: `FUN_0074bf40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74bf40` |
| **Signature** | `undefined4 FUN_0074bf40(int param_1)` |
| **Return Type** | `undefined4` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | int | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x74bf40\n0x74bf4d"]
    BB1["Block 1\n0x74bf54\n0x74bf5b"]
    BB2["Block 2\n0x74bf5d\n0x74bf62"]
    BB3["Block 3\n0x74bf64\n0x74bf6a"]
    BB4["Block 4\n0x74bf6d\n0x74bf8d"]
    BB5["Block 5\n0x74bf90\n0x74bf97"]
    BB6["Block 6\n0x74bf4f\n0x74bf53"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74bf40 | 0x74bf4d | 0 | 2 |
| 1 | 0x74bf54 | 0x74bf5b | 1 | 2 |
| 2 | 0x74bf5d | 0x74bf62 | 1 | 2 |
| 3 | 0x74bf64 | 0x74bf6a | 1 | 1 |
| 4 | 0x74bf6d | 0x74bf8d | 2 | 1 |
| 5 | 0x74bf90 | 0x74bf97 | 2 | 0 |
| 6 | 0x74bf4f | 0x74bf53 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x807de0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0074bf40["FUN_0074bf40"]
    FUN_005a4380_caller["FUN_005a4380"]
    FUN_005a4380_caller --> FUN_0074bf40
    FUN_00807de0_callee["FUN_00807de0"]
    FUN_0074bf40 -->|"call"| FUN_00807de0_callee
    None_callee[""]
    FUN_0074bf40 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a4380` | `—` | `0x5a4380` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00807de0` | `—` | `0x807de0` | `0x74bf65` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74bf7a` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a4386` | FUN_005a4380 | — | UNCONDITIONAL_CALL | Yes | Yes |
