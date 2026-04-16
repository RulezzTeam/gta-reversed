# Function: `FUN_0066d300`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66d300` |
| **Signature** | `undefined FUN_0066d300(void)` |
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
    BB0["Block 0\n0x66d300\n0x66d322"]
    BB1["Block 1\n0x66d37f\n0x66d395"]
    BB2["Block 2\n0x66d397\n0x66d3b9"]
    BB3["Block 3\n0x66d324\n0x66d33a"]
    BB4["Block 4\n0x66d3ba\n0x66d3cb"]
    BB5["Block 5\n0x66d33c\n0x66d37e"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66d300 | 0x66d322 | 0 | 2 |
| 1 | 0x66d37f | 0x66d395 | 1 | 2 |
| 2 | 0x66d397 | 0x66d3b9 | 1 | 0 |
| 3 | 0x66d324 | 0x66d33a | 1 | 2 |
| 4 | 0x66d3ba | 0x66d3cb | 2 | 0 |
| 5 | 0x66d33c | 0x66d37e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 5 |
| `pvStack_c` | local | 6 |
| `pvVar3` | local | 2 |
| `uStack_4` | local | 7 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x66c450, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x66c3e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0066d300["FUN_0066d300"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0066d300 -->|"call"| FUN_0061a5a0_callee
    FUN_0066c450_callee["FUN_0066c450"]
    FUN_0066d300 -->|"call"| FUN_0066c450_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0066d300 -->|"call"| FUN_0061a5a0_callee
    FUN_0066c3e0_callee["FUN_0066c3e0"]
    FUN_0066d300 -->|"call"| FUN_0066c3e0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x66d324` | No | No |  |
| `FUN_0066c450` | `—` | `0x66c450` | `0x66d36a` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x66d37f` | No | No |  |
| `FUN_0066c3e0` | `—` | `0x66c3e0` | `0x66d3a5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86fff0` | — | — | DATA | No | Yes |
