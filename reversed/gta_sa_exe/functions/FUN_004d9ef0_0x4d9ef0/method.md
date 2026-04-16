# Function: `FUN_004d9ef0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d9ef0` |
| **Signature** | `undefined FUN_004d9ef0(void)` |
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
    BB0["Block 0\n0x4d9ef0\n0x4d9efa"]
    BB1["Block 1\n0x4d9efc\n0x4d9efc"]
    BB2["Block 2\n0x4d9f02\n0x4d9f16"]
    BB3["Block 3\n0x4d9f18\n0x4d9f18"]
    BB4["Block 4\n0x4d9f1e\n0x4d9f34"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d9ef0 | 0x4d9efa | 0 | 2 |
| 1 | 0x4d9efc | 0x4d9efc | 1 | 1 |
| 2 | 0x4d9f02 | 0x4d9f16 | 2 | 2 |
| 3 | 0x4d9f18 | 0x4d9f18 | 1 | 1 |
| 4 | 0x4d9f1e | 0x4d9f34 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 3 |
| `fVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | ushort |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d9ef0["FUN_004d9ef0"]
    FUN_004e0450_caller["FUN_004e0450"]
    FUN_004e0450_caller --> FUN_004d9ef0
    FUN_004d79d0_caller["FUN_004d79d0"]
    FUN_004d79d0_caller --> FUN_004d9ef0
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_004d9ef0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004d9ef0 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e0450` | `—` | `0x4e0450` |
| `FUN_004d79d0` | `—` | `0x4d79d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x4d9f2c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4d9f34` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e04fd` | FUN_004e0450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e053e` | FUN_004e0450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d79e0` | FUN_004d79d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
