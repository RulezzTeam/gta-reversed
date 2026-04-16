# Function: `FUN_011418f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11418f0` |
| **Signature** | `undefined FUN_011418f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x11418f0\n0x1141927"]
    BB1["Block 1\n0x1141929\n0x1141938"]
    BB2["Block 2\n0x1141941\n0x114195b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11418f0 | 0x1141927 | 0 | 2 |
| 1 | 0x1141929 | 0x1141938 | 1 | 1 |
| 2 | 0x1141941 | 0x114195b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_c` | local | 3 |
| `pvStack_10` | local | 4 |
| `uStack_8` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xcc22b0, 8) |
| call_arg | callee: (ram, 0x1140990, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_011418f0["FUN_011418f0"]
    FUN_01141800_caller["FUN_01141800"]
    FUN_01141800_caller --> FUN_011418f0
    FUN_00cc22b0_callee["FUN_00cc22b0"]
    FUN_011418f0 -->|"call"| FUN_00cc22b0_callee
    FUN_01140990_callee["FUN_01140990"]
    FUN_011418f0 -->|"call"| FUN_01140990_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01141800` | `—` | `0x1141800` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00cc22b0` | `—` | `0xcc22b0` | `0x1141911` | No | No |  |
| `FUN_01140990` | `—` | `0x1140990` | `0x1141930` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x114180f` | FUN_01141800 | — | UNCONDITIONAL_CALL | Yes | Yes |
