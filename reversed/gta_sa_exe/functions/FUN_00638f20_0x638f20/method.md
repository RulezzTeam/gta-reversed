# Function: `FUN_00638f20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x638f20` |
| **Signature** | `undefined FUN_00638f20(void)` |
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
    BB0["Block 0\n0x638f20\n0x638f3d"]
    BB1["Block 1\n0x638f47\n0x638f4a"]
    BB2["Block 2\n0x638f3f\n0x638f45"]
    BB3["Block 3\n0x638f4d\n0x638f67"]
    BB4["Block 4\n0x638faf\n0x638fc1"]
    BB5["Block 5\n0x638f69\n0x638fac"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x638f20 | 0x638f3d | 0 | 2 |
| 1 | 0x638f47 | 0x638f4a | 1 | 1 |
| 2 | 0x638f3f | 0x638f45 | 1 | 1 |
| 3 | 0x638f4d | 0x638f67 | 2 | 2 |
| 4 | 0x638faf | 0x638fc1 | 1 | 0 |
| 5 | 0x638f69 | 0x638fac | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 3 |
| `puVar1` | local | 1 |
| `pvStack_c` | local | 3 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000006b, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00638f20["FUN_00638f20"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00638f20 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_00638f20 -->|"call"| FUN_0061a3b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x638f4f` | No | No |  |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x638f6b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86e2a8` | — | — | DATA | No | Yes |
