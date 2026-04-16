# Function: `FUN_005d3540`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d3540` |
| **Signature** | `undefined FUN_005d3540(void)` |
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
    BB0["Block 0\n0x5d3540\n0x5d3542"]
    BB1["Block 1\n0x5d3547\n0x5d355b"]
    BB2["Block 2\n0x5d355d\n0x5d357d"]
    BB3["Block 3\n0x5d3582\n0x5d3591"]
    BB4["Block 4\n0x5d3593\n0x5d3597"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d3540 | 0x5d3542 | 0 | 1 |
| 1 | 0x5d3547 | 0x5d355b | 2 | 2 |
| 2 | 0x5d355d | 0x5d357d | 1 | 1 |
| 3 | 0x5d3582 | 0x5d3591 | 2 | 2 |
| 4 | 0x5d3593 | 0x5d3597 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 3 |
| `puVar1` | local | 3 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d3540["FUN_005d3540"]
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3540 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3540 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3540 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3540 -->|"call"| FUN_005d1270_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d354a` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d3564` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d3570` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d3585` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d150c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
