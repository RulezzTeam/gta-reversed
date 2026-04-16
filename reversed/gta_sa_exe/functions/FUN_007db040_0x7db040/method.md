# Function: `FUN_007db040`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7db040` |
| **Signature** | `undefined FUN_007db040(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7db040\n0x7db0a0"]
    BB1["Block 1\n0x7db0a2\n0x7db0a4"]
    BB2["Block 2\n0x7db0a6\n0x7db0b6"]
    BB3["Block 3\n0x7db0b9\n0x7db0f9"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7db040 | 0x7db0a0 | 0 | 2 |
| 1 | 0x7db0a2 | 0x7db0a4 | 1 | 2 |
| 2 | 0x7db0a6 | 0x7db0b6 | 1 | 1 |
| 3 | 0x7db0b9 | 0x7db0f9 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 10 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2e10, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007db040["FUN_007db040"]
    FUN_007d0960_caller["FUN_007d0960"]
    FUN_007d0960_caller --> FUN_007db040
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007db040 -->|"call"| FUN_007d2be0_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007db040 -->|"call"| FUN_007d2be0_callee
    FUN_007d2e10_callee["FUN_007d2e10"]
    FUN_007db040 -->|"call"| FUN_007d2e10_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007db040 -->|"call"| FUN_007d2e30_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007db040 -->|"call"| FUN_007d2e30_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007db040 -->|"call"| FUN_007d2be0_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007db040 -->|"call"| FUN_007d2be0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d0960` | `—` | `0x7d0960` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7db072` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7db07f` | No | No |  |
| `FUN_007d2e10` | `—` | `0x7d2e10` | `0x7db085` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7db092` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7db0a9` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7db0b1` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7db0e6` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d09c0` | FUN_007d0960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d09fe` | FUN_007d0960 | — | UNCONDITIONAL_CALL | Yes | Yes |
