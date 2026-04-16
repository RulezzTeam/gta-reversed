# Function: `FUN_00625c20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x625c20` |
| **Signature** | `undefined FUN_00625c20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x625c20\n0x625c2b"]
    BB1["Block 1\n0x625c34\n0x625c41"]
    BB2["Block 2\n0x625c43\n0x625c46"]
    BB3["Block 3\n0x625c48\n0x625c4d"]
    BB4["Block 4\n0x625c4f\n0x625c5b"]
    BB5["Block 5\n0x625c5d\n0x625c61"]
    BB6["Block 6\n0x625c2d\n0x625c31"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x625c20 | 0x625c2b | 0 | 2 |
| 1 | 0x625c34 | 0x625c41 | 1 | 2 |
| 2 | 0x625c43 | 0x625c46 | 1 | 2 |
| 3 | 0x625c48 | 0x625c4d | 1 | 2 |
| 4 | 0x625c4f | 0x625c5b | 3 | 1 |
| 5 | 0x625c5d | 0x625c61 | 2 | 0 |
| 6 | 0x625c2d | 0x625c31 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x620c30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00625c20["FUN_00625c20"]
    None_callee[""]
    FUN_00625c20 --->|"indirect"| None_callee
    thunk_FUN_004020ff_callee["thunk_FUN_004020ff"]
    FUN_00625c20 -->|"call"| thunk_FUN_004020ff_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x625c39` | Yes | No |  |
| `thunk_FUN_004020ff` | `—` | `0x620c30` | `0x625c56` | No | Yes | FUN_004020ff |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86d888` | — | — | DATA | No | Yes |
