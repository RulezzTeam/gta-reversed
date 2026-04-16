# Function: `FUN_00659310`

| Property | Value |
| -------- | ----- |
| **Address** | `0x659310` |
| **Signature** | `undefined FUN_00659310(void)` |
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
    BB0["Block 0\n0x659310\n0x659363"]
    BB1["Block 1\n0x659365\n0x659366"]
    BB2["Block 2\n0x65936b\n0x65936f"]
    BB3["Block 3\n0x659371\n0x659372"]
    BB4["Block 4\n0x659377\n0x659389"]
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
| 0 | 0x659310 | 0x659363 | 0 | 2 |
| 1 | 0x659365 | 0x659366 | 1 | 1 |
| 2 | 0x65936b | 0x65936f | 2 | 2 |
| 3 | 0x659371 | 0x659372 | 1 | 1 |
| 4 | 0x659377 | 0x659389 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar1` | local | 1 |
| `puStack_8` | local | 5 |
| `pvStack_c` | local | 6 |
| `uStack_4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (unique, 0x10000059, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00659310["FUN_00659310"]
    FUN_00659bc0_caller["FUN_00659bc0"]
    FUN_00659bc0_caller --> FUN_00659310
    FUN_01568c10_caller["FUN_01568c10"]
    FUN_01568c10_caller --> FUN_00659310
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_00659310 -->|"call"| FUN_0061a3b0_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00659310 -->|"call"| FUN_00571b70_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00659310 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00659bc0` | `—` | `0x659bc0` |
| `FUN_01568c10` | `—` | `0x1568c10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x65932e` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x659366` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x659372` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x659c03` | FUN_00659bc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1568cb0` | FUN_01568c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1568d31` | FUN_01568c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
