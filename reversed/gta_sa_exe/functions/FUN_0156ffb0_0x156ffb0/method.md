# Function: `FUN_0156ffb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x156ffb0` |
| **Signature** | `undefined FUN_0156ffb0(void)` |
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
    BB0["Block 0\n0x156ffb0\n0x156ffc0"]
    BB1["Block 1\n0x156ffc2\n0x156ffc5"]
    BB2["Block 2\n0x156ffed\n0x1570001"]
    BB3["Block 3\n0x156ffc7\n0x156ffec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x156ffb0 | 0x156ffc0 | 0 | 2 |
| 1 | 0x156ffc2 | 0x156ffc5 | 1 | 2 |
| 2 | 0x156ffed | 0x1570001 | 2 | 0 |
| 3 | 0x156ffc7 | 0x156ffec | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e230, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0156ffb0["FUN_0156ffb0"]
    FUN_0056e230_callee["FUN_0056e230"]
    FUN_0156ffb0 -->|"call"| FUN_0056e230_callee
    None_callee[""]
    FUN_0156ffb0 -->|"call"| None_callee
    None_callee[""]
    FUN_0156ffb0 -->|"call"| None_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0156ffb0 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0156ffb0 -->|"call"| FUN_0056e0d0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e230` | `—` | `0x56e230` | `0x156ffb2` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x156ffd7` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x156ffd7` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x156ffdc` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x156fff1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x41ca50` | thunk_FUN_0156ffb0 | — | UNCONDITIONAL_JUMP | No | Yes |
