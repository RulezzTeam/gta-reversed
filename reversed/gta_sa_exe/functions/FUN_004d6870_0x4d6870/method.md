# Function: `FUN_004d6870`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d6870` |
| **Signature** | `undefined FUN_004d6870(void)` |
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
    BB0["Block 0\n0x4d6870\n0x4d688f"]
    BB1["Block 1\n0x4d688f\n0x4d688f"]
    BB2["Block 2\n0x4d6891\n0x4d6896"]
    BB3["Block 3\n0x4d68a2\n0x4d68a6"]
    BB4["Block 4\n0x4d6898\n0x4d689c"]
    BB5["Block 5\n0x4d689e\n0x4d68a1"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d6870 | 0x4d688f | 0 | 1 |
| 1 | 0x4d688f | 0x4d688f | 2 | 2 |
| 2 | 0x4d6891 | 0x4d6896 | 1 | 2 |
| 3 | 0x4d68a2 | 0x4d68a6 | 1 | 0 |
| 4 | 0x4d6898 | 0x4d689c | 1 | 1 |
| 5 | 0x4d689e | 0x4d68a1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53cf30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004d6870["FUN_004d6870"]
    FUN_004e2ee0_caller["FUN_004e2ee0"]
    FUN_004e2ee0_caller --> FUN_004d6870
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_004d6870 -->|"call"| FUN_0053cf30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e2ee0` | `—` | `0x4e2ee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x4d6883` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e310f` | FUN_004e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e3176` | FUN_004e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484284` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470b66` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470be8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470c46` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470cbb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491703` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49175a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4917c8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491836` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491a21` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
