# Function: `FUN_004c5a20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c5a20` |
| **Signature** | `undefined FUN_004c5a20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4c5a20\n0x4c5a3a"]
    BB1["Block 1\n0x4c5a3a\n0x4c5a3a"]
    BB2["Block 2\n0x4c5a40\n0x4c5a49"]
    BB3["Block 3\n0x4c5a4b\n0x4c5a4e"]
    BB4["Block 4\n0x4c5a57\n0x4c5a58"]
    BB5["Block 5\n0x4c5a50\n0x4c5a53"]
    BB6["Block 6\n0x4c5a55\n0x4c5a58"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c5a20 | 0x4c5a3a | 0 | 1 |
| 1 | 0x4c5a3a | 0x4c5a3a | 2 | 2 |
| 2 | 0x4c5a40 | 0x4c5a49 | 1 | 2 |
| 3 | 0x4c5a4b | 0x4c5a4e | 1 | 2 |
| 4 | 0x4c5a57 | 0x4c5a58 | 1 | 0 |
| 5 | 0x4c5a50 | 0x4c5a53 | 2 | 1 |
| 6 | 0x4c5a55 | 0x4c5a58 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_3 | int |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53cf30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004c5a20["FUN_004c5a20"]
    FUN_00538440_caller["FUN_00538440"]
    FUN_00538440_caller --> FUN_004c5a20
    FUN_004c9360_caller["FUN_004c9360"]
    FUN_004c9360_caller --> FUN_004c5a20
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_004c5a20 -->|"call"| FUN_0053cf30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00538440` | `—` | `0x538440` |
| `FUN_004c9360` | `—` | `0x4c9360` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x4c5a26` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53855f` | FUN_00538440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c93d6` | FUN_004c9360 | — | UNCONDITIONAL_CALL | Yes | Yes |
