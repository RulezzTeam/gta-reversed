# Function: `FUN_006234c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6234c0` |
| **Signature** | `undefined FUN_006234c0(void)` |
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
    BB0["Block 0\n0x6234c0\n0x6234f1"]
    BB1["Block 1\n0x623511\n0x623511"]
    BB2["Block 2\n0x6234f3\n0x62350f"]
    BB3["Block 3\n0x623513\n0x623528"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6234c0 | 0x6234f1 | 0 | 2 |
| 1 | 0x623511 | 0x623511 | 1 | 1 |
| 2 | 0x6234f3 | 0x62350f | 1 | 1 |
| 3 | 0x623513 | 0x623528 | 2 | 0 |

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
| call_arg | callee: (ram, 0x621190, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006234c0["FUN_006234c0"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006234c0 -->|"call"| FUN_0061a5a0_callee
    FUN_00621190_callee["FUN_00621190"]
    FUN_006234c0 -->|"call"| FUN_00621190_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6234db` | No | No |  |
| `FUN_00621190` | `—` | `0x621190` | `0x62350a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86d91c` | — | — | DATA | No | Yes |
