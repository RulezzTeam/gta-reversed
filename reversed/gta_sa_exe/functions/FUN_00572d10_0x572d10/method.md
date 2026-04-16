# Function: `FUN_00572d10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x572d10` |
| **Signature** | `undefined FUN_00572d10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x572d10\n0x572d21"]
    BB1["Block 1\n0x572d23\n0x572d37"]
    BB2["Block 2\n0x572d3d\n0x572d45"]
    BB3["Block 3\n0x572d66\n0x572d66"]
    BB4["Block 4\n0x572d47\n0x572d52"]
    BB5["Block 5\n0x572d6b\n0x572d6b"]
    BB6["Block 6\n0x572d54\n0x572d65"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x572d10 | 0x572d21 | 0 | 2 |
| 1 | 0x572d23 | 0x572d37 | 1 | 1 |
| 2 | 0x572d3d | 0x572d45 | 2 | 2 |
| 3 | 0x572d66 | 0x572d66 | 1 | 1 |
| 4 | 0x572d47 | 0x572d52 | 1 | 2 |
| 5 | 0x572d6b | 0x572d6b | 2 | 0 |
| 6 | 0x572d54 | 0x572d65 | 1 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x572800, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00572d10["FUN_00572d10"]
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_00572d10
    FUN_00572800_callee["FUN_00572800"]
    FUN_00572d10 -->|"call"| FUN_00572800_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bee0` | `—` | `0x53bee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00572800` | `—` | `0x572800` | `0x572d54` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53bf49` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xba6724` | — | FUN_00572d10 | — | READ | Yes | Yes |
