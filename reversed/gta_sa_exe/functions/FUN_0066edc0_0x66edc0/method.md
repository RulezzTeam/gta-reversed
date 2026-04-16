# Function: `FUN_0066edc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66edc0` |
| **Signature** | `undefined FUN_0066edc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x66edc0\n0x66edcd"]
    BB1["Block 1\n0x66ee1c\n0x66ee29"]
    BB2["Block 2\n0x66ee2b\n0x66ee2b"]
    BB3["Block 3\n0x66ee2e\n0x66ee62"]
    BB4["Block 4\n0x66edcf\n0x66edd8"]
    BB5["Block 5\n0x66eddf\n0x66eddf"]
    BB6["Block 6\n0x66edda\n0x66eddd"]
    BB7["Block 7\n0x66ede2\n0x66ee1a"]
    BB8["Block 8\n0x66ee65\n0x66ee72"]
    BB9["Block 9\n0x66ef04\n0x66ef08"]
    BB10["Block 10\n0x66ee78\n0x66ee85"]
    BB11["Block 11\n0x66ee91\n0x66ee9c"]
    BB12["Block 12\n0x66ee9e\n0x66eea0"]
    BB13["Block 13\n0x66ee87\n0x66ee8f"]
    BB14["Block 14\n0x66eea6\n0x66eebc"]
    BB15["Block 15\n0x66eec3\n0x66eec3"]
    BB16["Block 16\n0x66eebe\n0x66eec1"]
    BB17["Block 17\n0x66eec6\n0x66eef4"]
    BB18["Block 18\n0x66ef0e\n0x66ef13"]
    BB19["Block 19\n0x66eef6\n0x66ef01"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB8
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB18
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66edc0 | 0x66edcd | 0 | 2 |
| 1 | 0x66ee1c | 0x66ee29 | 1 | 2 |
| 2 | 0x66ee2b | 0x66ee2b | 1 | 1 |
| 3 | 0x66ee2e | 0x66ee62 | 2 | 1 |
| 4 | 0x66edcf | 0x66edd8 | 1 | 2 |
| 5 | 0x66eddf | 0x66eddf | 1 | 1 |
| 6 | 0x66edda | 0x66eddd | 1 | 1 |
| 7 | 0x66ede2 | 0x66ee1a | 2 | 1 |
| 8 | 0x66ee65 | 0x66ee72 | 2 | 2 |
| 9 | 0x66ef04 | 0x66ef08 | 1 | 1 |
| 10 | 0x66ee78 | 0x66ee85 | 1 | 2 |
| 11 | 0x66ee91 | 0x66ee9c | 1 | 2 |
| 12 | 0x66ee9e | 0x66eea0 | 1 | 1 |
| 13 | 0x66ee87 | 0x66ee8f | 1 | 1 |
| 14 | 0x66eea6 | 0x66eebc | 3 | 2 |
| 15 | 0x66eec3 | 0x66eec3 | 1 | 1 |
| 16 | 0x66eebe | 0x66eec1 | 1 | 1 |
| 17 | 0x66eec6 | 0x66eef4 | 2 | 2 |
| 18 | 0x66ef0e | 0x66ef13 | 2 | 0 |
| 19 | 0x66eef6 | 0x66ef01 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 7 |
| `fVar5` | local | 13 |
| `fVar6` | local | 3 |
| `fVar7` | local | 1 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar3` | local | 1 |
| `pfVar4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6698e0, 8) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (ram, 0x65ef30, 8) |
| call_arg | callee: (ram, 0x65ef30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_0066edc0["FUN_0066edc0"]
    FUN_00671ab0_caller["FUN_00671ab0"]
    FUN_00671ab0_caller --> FUN_0066edc0
    FUN_006698e0_callee["FUN_006698e0"]
    FUN_0066edc0 -->|"call"| FUN_006698e0_callee
    None_callee[""]
    FUN_0066edc0 -->|"call"| None_callee
    FUN_0065ef30_callee["FUN_0065ef30"]
    FUN_0066edc0 -->|"call"| FUN_0065ef30_callee
    FUN_0065ef30_callee["FUN_0065ef30"]
    FUN_0066edc0 -->|"call"| FUN_0065ef30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00671ab0` | `—` | `0x671ab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006698e0` | `—` | `0x6698e0` | `0x66ee36` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x66eeae` | No | No |  |
| `FUN_0065ef30` | `—` | `0x65ef30` | `0x66eece` | No | No |  |
| `FUN_0065ef30` | `—` | `0x65ef30` | `0x66eedd` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x671b75` | FUN_00671ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x671bd3` | FUN_00671ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x671c50` | FUN_00671ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
