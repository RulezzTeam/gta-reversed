# Function: `FUN_005ba850`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ba850` |
| **Signature** | `undefined FUN_005ba850(void)` |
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
    BB0["Block 0\n0x5ba850\n0x5ba88d"]
    BB1["Block 1\n0x5ba890\n0x5ba8a5"]
    BB2["Block 2\n0x5ba8a7\n0x5ba8af"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ba850 | 0x5ba88d | 0 | 1 |
| 1 | 0x5ba890 | 0x5ba8a5 | 2 | 2 |
| 2 | 0x5ba8a7 | 0x5ba8af | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `ppuVar3` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x731c80, 8) |
| call_arg | callee: (ram, 0x7320b0, 8) |
| call_arg | callee: (ram, 0x731a00, 8) |
| call_arg | callee: (ram, 0x7316a0, 8) |
| call_arg | callee: (ram, 0x7319c0, 8) |
| call_arg | callee: (ram, 0x7272b0, 8) |
| call_arg | callee: (ram, 0x7316b0, 8) |
| call_arg | callee: (ram, 0x588880, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005ba850["FUN_005ba850"]
    FUN_005bd600_caller["FUN_005bd600"]
    FUN_005bd600_caller --> FUN_005ba850
    FUN_00731c80_callee["FUN_00731c80"]
    FUN_005ba850 -->|"call"| FUN_00731c80_callee
    FUN_007320b0_callee["FUN_007320b0"]
    FUN_005ba850 -->|"call"| FUN_007320b0_callee
    FUN_00731a00_callee["FUN_00731a00"]
    FUN_005ba850 -->|"call"| FUN_00731a00_callee
    FUN_007316a0_callee["FUN_007316a0"]
    FUN_005ba850 -->|"call"| FUN_007316a0_callee
    FUN_007319c0_callee["FUN_007319c0"]
    FUN_005ba850 -->|"call"| FUN_007319c0_callee
    FUN_007272b0_callee["FUN_007272b0"]
    FUN_005ba850 -->|"call"| FUN_007272b0_callee
    FUN_007316b0_callee["FUN_007316b0"]
    FUN_005ba850 -->|"call"| FUN_007316b0_callee
    FUN_00588880_callee["FUN_00588880"]
    FUN_005ba850 -->|"call"| FUN_00588880_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bd600` | `—` | `0x5bd600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00731c80` | `—` | `0x731c80` | `0x5ba858` | No | No |  |
| `FUN_007320b0` | `—` | `0x7320b0` | `0x5ba865` | No | No |  |
| `FUN_00731a00` | `—` | `0x731a00` | `0x5ba86b` | No | No |  |
| `FUN_007316a0` | `—` | `0x7316a0` | `0x5ba870` | No | No |  |
| `FUN_007319c0` | `—` | `0x7319c0` | `0x5ba876` | No | No |  |
| `FUN_007272b0` | `—` | `0x7272b0` | `0x5ba899` | No | No |  |
| `FUN_007316b0` | `—` | `0x7316b0` | `0x5ba8a7` | No | No |  |
| `FUN_00588880` | `—` | `0x588880` | `0x5ba8af` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bd76f` | FUN_005bd600 | — | UNCONDITIONAL_CALL | Yes | Yes |
