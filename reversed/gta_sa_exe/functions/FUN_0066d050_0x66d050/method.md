# Function: `FUN_0066d050`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66d050` |
| **Signature** | `undefined FUN_0066d050(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x66d050\n0x66d081"]
    BB1["Block 1\n0x66d098\n0x66d098"]
    BB2["Block 2\n0x66d083\n0x66d096"]
    BB3["Block 3\n0x66d09a\n0x66d0a2"]
    BB4["Block 4\n0x66d0a4\n0x66d0a4"]
    BB5["Block 5\n0x66d0a7\n0x66d0b5"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66d050 | 0x66d081 | 0 | 2 |
| 1 | 0x66d098 | 0x66d098 | 1 | 1 |
| 2 | 0x66d083 | 0x66d096 | 1 | 1 |
| 3 | 0x66d09a | 0x66d0a2 | 2 | 2 |
| 4 | 0x66d0a4 | 0x66d0a4 | 1 | 1 |
| 5 | 0x66d0a7 | 0x66d0b5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x66a100, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0066d050["FUN_0066d050"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0066d050 -->|"call"| FUN_0061a5a0_callee
    FUN_0066a100_callee["FUN_0066a100"]
    FUN_0066d050 -->|"call"| FUN_0066a100_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x66d06b` | No | No |  |
| `FUN_0066a100` | `—` | `0x66a100` | `0x66d091` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86fec8` | — | — | DATA | No | Yes |
