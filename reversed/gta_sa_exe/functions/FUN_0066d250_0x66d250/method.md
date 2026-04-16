# Function: `FUN_0066d250`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66d250` |
| **Signature** | `undefined FUN_0066d250(void)` |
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
    BB0["Block 0\n0x66d250\n0x66d270"]
    BB1["Block 1\n0x66d2ad\n0x66d2c3"]
    BB2["Block 2\n0x66d2c5\n0x66d2e7"]
    BB3["Block 3\n0x66d272\n0x66d288"]
    BB4["Block 4\n0x66d2e8\n0x66d2f9"]
    BB5["Block 5\n0x66d28a\n0x66d2ac"]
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
| 0 | 0x66d250 | 0x66d270 | 0 | 2 |
| 1 | 0x66d2ad | 0x66d2c3 | 1 | 2 |
| 2 | 0x66d2c5 | 0x66d2e7 | 1 | 0 |
| 3 | 0x66d272 | 0x66d288 | 1 | 2 |
| 4 | 0x66d2e8 | 0x66d2f9 | 2 | 0 |
| 5 | 0x66d28a | 0x66d2ac | 1 | 0 |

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
| call_arg | callee: (ram, 0x66b890, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x66b910, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0066d250["FUN_0066d250"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0066d250 -->|"call"| FUN_0061a5a0_callee
    FUN_0066b890_callee["FUN_0066b890"]
    FUN_0066d250 -->|"call"| FUN_0066b890_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0066d250 -->|"call"| FUN_0061a5a0_callee
    FUN_0066b910_callee["FUN_0066b910"]
    FUN_0066d250 -->|"call"| FUN_0066b910_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x66d272` | No | No |  |
| `FUN_0066b890` | `—` | `0x66b890` | `0x66d298` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x66d2ad` | No | No |  |
| `FUN_0066b910` | `—` | `0x66b910` | `0x66d2d3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86ff98` | — | — | DATA | No | Yes |
