# Function: `FUN_00406370`

| Property | Value |
| -------- | ----- |
| **Address** | `0x406370` |
| **Signature** | `undefined FUN_00406370(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x406370\n0x40637e"]
    BB1["Block 1\n0x406380\n0x4063ab"]
    BB2["Block 2\n0x4063ad\n0x4063ae"]
    BB3["Block 3\n0x4063b0\n0x4063c7"]
    BB4["Block 4\n0x4063cc\n0x4063d6"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x406370 | 0x40637e | 0 | 2 |
| 1 | 0x406380 | 0x4063ab | 1 | 2 |
| 2 | 0x4063ad | 0x4063ae | 1 | 1 |
| 3 | 0x4063b0 | 0x4063c7 | 2 | 2 |
| 4 | 0x4063cc | 0x4063d6 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x85807c, 8) |
| call_arg | callee: (ram, 0x858078, 8) |
| call_arg | callee: (ram, 0x858078, 8) |
| call_arg | callee: (ram, 0x858078, 8) |
| call_arg | callee: (ram, 0x85807c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00406370["FUN_00406370"]
    FUN_0053bc30_caller["FUN_0053bc30"]
    FUN_0053bc30_caller --> FUN_00406370
    None_callee[""]
    FUN_00406370 -->|"call"| None_callee
    None_callee[""]
    FUN_00406370 -->|"call"| None_callee
    None_callee[""]
    FUN_00406370 -->|"call"| None_callee
    None_callee[""]
    FUN_00406370 -->|"call"| None_callee
    None_callee[""]
    FUN_00406370 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bc30` | `—` | `0x53bc30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x85807c` | `—` | `0x85807c` | `0x406388` | No | No |  |
| `0x858078` | `—` | `0x858078` | `0x406397` | No | No |  |
| `0x858078` | `—` | `0x858078` | `0x4063a0` | No | No |  |
| `0x858078` | `—` | `0x858078` | `0x4063ba` | No | No |  |
| `0x85807c` | `—` | `0x85807c` | `0x4063d3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53bc55` | FUN_0053bc30 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8e3fe4` | — | FUN_00406370 | — | READ | Yes | Yes |
