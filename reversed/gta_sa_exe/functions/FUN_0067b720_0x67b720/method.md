# Function: `FUN_0067b720`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67b720` |
| **Signature** | `undefined FUN_0067b720(void)` |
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
    BB0["Block 0\n0x67b720\n0x67b72f"]
    BB1["Block 1\n0x67b735\n0x67b73f"]
    BB2["Block 2\n0x67b745\n0x67b7dd"]
    BB3["Block 3\n0x67b7de\n0x67b7e0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67b720 | 0x67b72f | 0 | 2 |
| 1 | 0x67b735 | 0x67b73f | 1 | 2 |
| 2 | 0x67b745 | 0x67b7dd | 1 | 1 |
| 3 | 0x67b7de | 0x67b7e0 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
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
| call_arg | callee: (ram, 0x7eb7c0, 8) |
| call_arg | callee: (ram, 0x7eb7c0, 8) |
| call_arg | callee: (ram, 0x7eb7c0, 8) |
| call_arg | callee: (ram, 0x7eb7c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0067b720["FUN_0067b720"]
    FUN_005e65a0_caller["FUN_005e65a0"]
    FUN_005e65a0_caller --> FUN_0067b720
    FUN_007eb7c0_callee["FUN_007eb7c0"]
    FUN_0067b720 -->|"call"| FUN_007eb7c0_callee
    FUN_007eb7c0_callee["FUN_007eb7c0"]
    FUN_0067b720 -->|"call"| FUN_007eb7c0_callee
    FUN_007eb7c0_callee["FUN_007eb7c0"]
    FUN_0067b720 -->|"call"| FUN_007eb7c0_callee
    FUN_007eb7c0_callee["FUN_007eb7c0"]
    FUN_0067b720 -->|"call"| FUN_007eb7c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e65a0` | `—` | `0x5e65a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007eb7c0` | `—` | `0x7eb7c0` | `0x67b764` | No | No |  |
| `FUN_007eb7c0` | `—` | `0x7eb7c0` | `0x67b781` | No | No |  |
| `FUN_007eb7c0` | `—` | `0x7eb7c0` | `0x67b7a7` | No | No |  |
| `FUN_007eb7c0` | `—` | `0x7eb7c0` | `0x67b7c4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e65e9` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
