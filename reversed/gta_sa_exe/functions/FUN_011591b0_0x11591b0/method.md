# Function: `FUN_011591b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11591b0` |
| **Signature** | `undefined FUN_011591b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x11591b0\n0x11591b7"]
    BB1["Block 1\n0x11591b9\n0x11591c0"]
    BB2["Block 2\n0x11591c2\n0x11591cd"]
    BB3["Block 3\n0x11591d0\n0x11591db"]
    BB4["Block 4\n0x11591dd\n0x11591eb"]
    BB5["Block 5\n0x11591f0\n0x11591fa"]
    BB6["Block 6\n0x1159204\n0x1159206"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB3
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11591b0 | 0x11591b7 | 0 | 2 |
| 1 | 0x11591b9 | 0x11591c0 | 1 | 2 |
| 2 | 0x11591c2 | 0x11591cd | 1 | 1 |
| 3 | 0x11591d0 | 0x11591db | 2 | 2 |
| 4 | 0x11591dd | 0x11591eb | 1 | 2 |
| 5 | 0x11591f0 | 0x11591fa | 3 | 1 |
| 6 | 0x1159204 | 0x1159206 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 3 |
| `iVar4` | local | 3 |
| `pcVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x1000001f, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_011591b0["FUN_011591b0"]
    FUN_011572f0_caller["FUN_011572f0"]
    FUN_011572f0_caller --> FUN_011591b0
    None_callee[""]
    FUN_011591b0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011572f0` | `—` | `0x11572f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x1000001f, 4)` | `—` | `(unique, 0x1000001f, 4)` | `0x11591de` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1157304` | FUN_011572f0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1421e44` | — | FUN_011591b0 | — | READ | Yes | Yes |
