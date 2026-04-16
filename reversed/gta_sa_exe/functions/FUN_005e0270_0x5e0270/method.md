# Function: `FUN_005e0270`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e0270` |
| **Signature** | `undefined FUN_005e0270(void)` |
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
    BB0["Block 0\n0x5e0270\n0x5e027b"]
    BB1["Block 1\n0x5e027d\n0x5e0283"]
    BB2["Block 2\n0x5e028d\n0x5e028e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e0270 | 0x5e027b | 0 | 2 |
| 1 | 0x5e027d | 0x5e0283 | 1 | 1 |
| 2 | 0x5e028d | 0x5e028e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x698ef0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005e0270["FUN_005e0270"]
    FUN_00698ef0_callee["FUN_00698ef0"]
    FUN_005e0270 -->|"call"| FUN_00698ef0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00698ef0` | `—` | `0x698ef0` | `0x5e027e` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62c01f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c144` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c831` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c83e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c880` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ca3c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
