# Function: `FUN_012460c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12460c0` |
| **Signature** | `undefined FUN_012460c0(void)` |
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
    BB0["Block 0\n0x12460c0\n0x12460c1"]
    BB1["Block 1\n0x12460c3\n0x12460df"]
    BB2["Block 2\n0x12460f4\n0x12460f8"]
    BB3["Block 3\n0x12460e1\n0x12460f2"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12460c0 | 0x12460c1 | 0 | 1 |
| 1 | 0x12460c3 | 0x12460df | 2 | 2 |
| 2 | 0x12460f4 | 0x12460f8 | 1 | 0 |
| 3 | 0x12460e1 | 0x12460f2 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `pcVar2` | local | 1 |
| `puVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| call_arg | callee: (ram, 0x12446f0, 8) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012460c0["FUN_012460c0"]
    FUN_01244ca0_caller["FUN_01244ca0"]
    FUN_01244ca0_caller --> FUN_012460c0
    FUN_01245660_caller["FUN_01245660"]
    FUN_01245660_caller --> FUN_012460c0
    FUN_01245760_caller["FUN_01245760"]
    FUN_01245760_caller --> FUN_012460c0
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_012460c0 -->|"call"| FUN_0113f1c0_callee
    FUN_012446f0_callee["FUN_012446f0"]
    FUN_012460c0 -->|"call"| FUN_012446f0_callee
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_012460c0 -->|"call"| FUN_0113f1c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01244ca0` | `—` | `0x1244ca0` |
| `FUN_01245660` | `—` | `0x1245660` |
| `FUN_01245760` | `—` | `0x1245760` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x12460c7` | No | No |  |
| `FUN_012446f0` | `—` | `0x12446f0` | `0x12460d2` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x12460e5` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1244e60` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12456b4` | FUN_01245660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245920` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
