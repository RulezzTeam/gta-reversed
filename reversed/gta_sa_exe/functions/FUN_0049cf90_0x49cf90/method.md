# Function: `FUN_0049cf90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49cf90` |
| **Signature** | `undefined FUN_0049cf90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x49cf90\n0x49cf99"]
    BB1["Block 1\n0x49cf9b\n0x49cf9f"]
    BB2["Block 2\n0x49cfab\n0x49cfab"]
    BB3["Block 3\n0x49cfc0\n0x49cfc5"]
    BB4["Block 4\n0x49cfb0\n0x49cfba"]
    BB5["Block 5\n0x49cfc6\n0x49cfd0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49cf90 | 0x49cf99 | 0 | 2 |
| 1 | 0x49cf9b | 0x49cf9f | 1 | 0 |
| 2 | 0x49cfab | 0x49cfab | 2 | 2 |
| 3 | 0x49cfc0 | 0x49cfc5 | 1 | 0 |
| 4 | 0x49cfb0 | 0x49cfba | 1 | 2 |
| 5 | 0x49cfc6 | 0x49cfd0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7323a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0049cf90["FUN_0049cf90"]
    FUN_00565b70_caller["FUN_00565b70"]
    FUN_00565b70_caller --> FUN_0049cf90
    FUN_0060c0c0_caller["FUN_0060c0c0"]
    FUN_0060c0c0_caller --> FUN_0049cf90
    FUN_0060dc50_caller["FUN_0060dc50"]
    FUN_0060dc50_caller --> FUN_0049cf90
    FUN_007323a0_callee["FUN_007323a0"]
    FUN_0049cf90 -->|"call"| FUN_007323a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00565b70` | `—` | `0x565b70` |
| `FUN_0060c0c0` | `—` | `0x60c0c0` |
| `FUN_0060dc50` | `—` | `0x60dc50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007323a0` | `—` | `0x7323a0` | `0x49cf9f` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60c18e` | FUN_0060c0c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60deea` | FUN_0060dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x565c1f` | FUN_00565b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
