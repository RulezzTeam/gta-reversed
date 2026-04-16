# Function: `FUN_015689d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x15689d0` |
| **Signature** | `undefined FUN_015689d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.HOODLUM` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x15689d0\n0x15689eb"]
    BB1["Block 1\n0x15689f0\n0x15689f0"]
    BB2["Block 2\n0x15689f2\n0x1568bbf"]
    BB3["Block 3\n0x15689f0\n0x15689f0"]
    BB0 -->|"fallthrough"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x15689d0 | 0x15689eb | 0 | 1 |
| 1 | 0x15689f0 | 0x15689f0 | 2 | 2 |
| 2 | 0x15689f2 | 0x1568bbf | 1 | 0 |
| 3 | 0x15689f0 | 0x15689f0 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `puVar2` | local | 3 |
| `puVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821195, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x45def0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_015689d0["FUN_015689d0"]
    operator_new_callee["operator_new"]
    FUN_015689d0 -->|"call"| operator_new_callee
    thunk_FUN_0156ae50_callee["thunk_FUN_0156ae50"]
    FUN_015689d0 -->|"call"| thunk_FUN_0156ae50_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x821195` | `0x15689d7` | No | Yes | operator_new |
| `thunk_FUN_0156ae50` | `—` | `0x45def0` | `0x15689fc` | No | Yes | FUN_0156ae50 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45f180` | thunk_FUN_015689d0 | — | UNCONDITIONAL_JUMP | No | Yes |
