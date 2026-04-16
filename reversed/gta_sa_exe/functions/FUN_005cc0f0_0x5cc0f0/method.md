# Function: `FUN_005cc0f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cc0f0` |
| **Signature** | `undefined FUN_005cc0f0(void)` |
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
    BB0["Block 0\n0x5cc0f0\n0x5cc102"]
    BB1["Block 1\n0x5cc104\n0x5cc10d"]
    BB2["Block 2\n0x5cc18e\n0x5cc194"]
    BB3["Block 3\n0x5cc114\n0x5cc119"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cc0f0 | 0x5cc102 | 0 | 2 |
| 1 | 0x5cc104 | 0x5cc10d | 1 | 2 |
| 2 | 0x5cc18e | 0x5cc194 | 1 | 0 |
| 3 | 0x5cc114 | 0x5cc119 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x402224, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005cc0f0["FUN_005cc0f0"]
    FUN_005cc610_caller["FUN_005cc610"]
    FUN_005cc610_caller --> FUN_005cc0f0
    None_callee[""]
    FUN_005cc0f0 --->|"indirect"| None_callee
    FUN_00402224_callee["FUN_00402224"]
    FUN_005cc0f0 -->|"call"| FUN_00402224_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005cc610` | `—` | `0x5cc610` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cc105` | Yes | No |  |
| `FUN_00402224` | `—` | `0x402224` | `0x5cc119` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cc2bb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cc620` | FUN_005cc610 | — | UNCONDITIONAL_CALL | Yes | Yes |
