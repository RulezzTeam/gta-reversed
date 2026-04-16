# Function: `FUN_00446570`

| Property | Value |
| -------- | ----- |
| **Address** | `0x446570` |
| **Signature** | `undefined FUN_00446570(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x446570\n0x44657c"]
    BB1["Block 1\n0x44657e\n0x4465c0"]
    BB2["Block 2\n0x4465c2\n0x4465c2"]
    BB3["Block 3\n0x4465c8\n0x4465d0"]
    BB4["Block 4\n0x4465d2\n0x4465d9"]
    BB5["Block 5\n0x4465dc\n0x4465e3"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x446570 | 0x44657c | 0 | 2 |
| 1 | 0x44657e | 0x4465c0 | 1 | 2 |
| 2 | 0x4465c2 | 0x4465c2 | 1 | 1 |
| 3 | 0x4465c8 | 0x4465d0 | 2 | 2 |
| 4 | 0x4465d2 | 0x4465d9 | 1 | 1 |
| 5 | 0x4465dc | 0x4465e3 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x572440, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x4464c0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00446570["FUN_00446570"]
    FUN_00572440_callee["FUN_00572440"]
    FUN_00446570 -->|"call"| FUN_00572440_callee
    _rand_callee["_rand"]
    FUN_00446570 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00446570 -->|"call"| FUN_00821b40_callee
    FUN_004464c0_callee["FUN_004464c0"]
    FUN_00446570 -->|"call"| FUN_004464c0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00572440` | `—` | `0x572440` | `0x446584` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x44658c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4465b1` | No | No |  |
| `FUN_004464c0` | `—` | `0x4464c0` | `0x4465d4` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x471a41` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471a52` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4465fc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x96ab90` | — | FUN_00446570 | — | READ | Yes | Yes |
