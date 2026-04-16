# Function: `FUN_006188b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6188b0` |
| **Signature** | `undefined FUN_006188b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x6188b0\n0x6188c5"]
    BB1["Block 1\n0x6188c7\n0x6188d1"]
    BB2["Block 2\n0x618908\n0x618913"]
    BB3["Block 3\n0x618915\n0x618928"]
    BB4["Block 4\n0x61892a\n0x61893d"]
    BB5["Block 5\n0x61893f\n0x618952"]
    BB6["Block 6\n0x618954\n0x61896d"]
    BB7["Block 7\n0x6188d3\n0x6188e5"]
    BB8["Block 8\n0x6188e7\n0x6188f2"]
    BB9["Block 9\n0x6188f4\n0x6188fc"]
    BB10["Block 10\n0x618901\n0x618905"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6188b0 | 0x6188c5 | 0 | 2 |
| 1 | 0x6188c7 | 0x6188d1 | 1 | 2 |
| 2 | 0x618908 | 0x618913 | 1 | 2 |
| 3 | 0x618915 | 0x618928 | 1 | 2 |
| 4 | 0x61892a | 0x61893d | 1 | 2 |
| 5 | 0x61893f | 0x618952 | 1 | 2 |
| 6 | 0x618954 | 0x61896d | 1 | 0 |
| 7 | 0x6188d3 | 0x6188e5 | 1 | 2 |
| 8 | 0x6188e7 | 0x6188f2 | 1 | 2 |
| 9 | 0x6188f4 | 0x6188fc | 1 | 1 |
| 10 | 0x618901 | 0x618905 | 8 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `uVar1` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x618800, 8) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (ram, 0x6339b0, 8) |
| call_arg | callee: (ram, 0x618280, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006188b0["FUN_006188b0"]
    FUN_00618970_caller["FUN_00618970"]
    FUN_00618970_caller --> FUN_006188b0
    FUN_00618800_callee["FUN_00618800"]
    FUN_006188b0 -->|"call"| FUN_00618800_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_006188b0 -->|"call"| FUN_00681810_callee
    FUN_006339b0_callee["FUN_006339b0"]
    FUN_006188b0 -->|"call"| FUN_006339b0_callee
    FUN_00618280_callee["FUN_00618280"]
    FUN_006188b0 -->|"call"| FUN_00618280_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_006188b0 -->|"call"| FUN_004d68b0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_006188b0 -->|"call"| FUN_004d68b0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_006188b0 -->|"call"| FUN_004d68b0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_006188b0 -->|"call"| FUN_004d68b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00618970` | `—` | `0x618970` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00618800` | `—` | `0x618800` | `0x6188be` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x6188de` | No | No |  |
| `FUN_006339b0` | `—` | `0x6339b0` | `0x6188eb` | No | No |  |
| `FUN_00618280` | `—` | `0x618280` | `0x6188fc` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x61891e` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x618933` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x618948` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x61895d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61899d` | FUN_00618970 | — | UNCONDITIONAL_CALL | Yes | Yes |
