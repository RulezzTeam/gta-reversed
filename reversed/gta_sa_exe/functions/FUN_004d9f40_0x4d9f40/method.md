# Function: `FUN_004d9f40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d9f40` |
| **Signature** | `undefined FUN_004d9f40(void)` |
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
    BB0["Block 0\n0x4d9f40\n0x4d9f57"]
    BB1["Block 1\n0x4d9f59\n0x4d9f59"]
    BB2["Block 2\n0x4d9f5f\n0x4d9f6f"]
    BB3["Block 3\n0x4d9f71\n0x4d9f71"]
    BB4["Block 4\n0x4d9f77\n0x4d9f98"]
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
| 0 | 0x4d9f40 | 0x4d9f57 | 0 | 2 |
| 1 | 0x4d9f59 | 0x4d9f59 | 1 | 1 |
| 2 | 0x4d9f5f | 0x4d9f6f | 2 | 2 |
| 3 | 0x4d9f71 | 0x4d9f71 | 1 | 1 |
| 4 | 0x4d9f77 | 0x4d9f98 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 3 |
| `fVar2` | local | 3 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 2 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | ushort |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004d9f40["FUN_004d9f40"]
    FUN_004d79f0_caller["FUN_004d79f0"]
    FUN_004d79f0_caller --> FUN_004d9f40
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_004d9f40 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004d9f40 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d79f0` | `—` | `0x4d79f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x4d9f7f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4d9f87` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d7a00` | FUN_004d79f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
