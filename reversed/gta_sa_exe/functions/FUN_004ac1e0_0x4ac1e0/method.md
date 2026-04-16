# Function: `FUN_004ac1e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ac1e0` |
| **Signature** | `undefined FUN_004ac1e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x4ac1e0\n0x4ac1ee"]
    BB1["Block 1\n0x4ac1f3\n0x4ac1f6"]
    BB2["Block 2\n0x4ac218\n0x4ac21b"]
    BB3["Block 3\n0x4ac21d\n0x4ac220"]
    BB4["Block 4\n0x4ac222\n0x4ac222"]
    BB5["Block 5\n0x4ac1f8\n0x4ac20c"]
    BB6["Block 6\n0x4ac298\n0x4ac29f"]
    BB7["Block 7\n0x4ac224\n0x4ac22e"]
    BB8["Block 8\n0x4ac230\n0x4ac233"]
    BB9["Block 9\n0x4ac235\n0x4ac25f"]
    BB10["Block 10\n0x4ac261\n0x4ac264"]
    BB11["Block 11\n0x4ac269\n0x4ac297"]
    BB12["Block 12\n0x4ac298\n0x4ac29f"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB12
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ac1e0 | 0x4ac1ee | 0 | 1 |
| 1 | 0x4ac1f3 | 0x4ac1f6 | 2 | 2 |
| 2 | 0x4ac218 | 0x4ac21b | 1 | 2 |
| 3 | 0x4ac21d | 0x4ac220 | 1 | 2 |
| 4 | 0x4ac222 | 0x4ac222 | 1 | 1 |
| 5 | 0x4ac1f8 | 0x4ac20c | 1 | 2 |
| 6 | 0x4ac298 | 0x4ac29f | 1 | 0 |
| 7 | 0x4ac224 | 0x4ac22e | 4 | 2 |
| 8 | 0x4ac230 | 0x4ac233 | 1 | 2 |
| 9 | 0x4ac235 | 0x4ac25f | 1 | 2 |
| 10 | 0x4ac261 | 0x4ac264 | 1 | 1 |
| 11 | 0x4ac269 | 0x4ac297 | 2 | 0 |
| 12 | 0x4ac298 | 0x4ac29f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 4 |
| `iVar5` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004ac1e0["FUN_004ac1e0"]
    FUN_004b2b00_caller["FUN_004b2b00"]
    FUN_004b2b00_caller --> FUN_004ac1e0
    None_callee[""]
    FUN_004ac1e0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004ac1e0 --->|"indirect"| None_callee
    _rand_callee["_rand"]
    FUN_004ac1e0 -->|"call"| _rand_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_004ac1e0 -->|"call"| FUN_00571b70_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004ac1e0 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004b2b00` | `—` | `0x4b2b00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ac1fc` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ac207` | Yes | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4ac235` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x4ac264` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4ac27a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b2c92` | FUN_004b2b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
