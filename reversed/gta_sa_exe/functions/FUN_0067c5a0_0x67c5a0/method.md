# Function: `FUN_0067c5a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67c5a0` |
| **Signature** | `undefined FUN_0067c5a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x67c5a0\n0x67c5d4"]
    BB1["Block 1\n0x67c5f3\n0x67c5f3"]
    BB2["Block 2\n0x67c5d6\n0x67c5f1"]
    BB3["Block 3\n0x67c5f5\n0x67c60b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67c5a0 | 0x67c5d4 | 0 | 2 |
| 1 | 0x67c5f3 | 0x67c5f3 | 1 | 1 |
| 2 | 0x67c5d6 | 0x67c5f1 | 1 | 1 |
| 3 | 0x67c5f5 | 0x67c60b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 3 |
| `puVar2` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x10000052, 4) |
| global_write | addr: (unique, 0x1000005a, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0067c5a0["FUN_0067c5a0"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0067c5a0 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_0067c5a0 -->|"call"| FUN_0061a3b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x67c5bc` | No | No |  |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x67c5dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x870574` | — | — | DATA | No | Yes |
