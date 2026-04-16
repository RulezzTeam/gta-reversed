# Function: `FUN_005fb930`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fb930` |
| **Signature** | `undefined FUN_005fb930(void)` |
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
    BB0["Block 0\n0x5fb930\n0x5fb939"]
    BB1["Block 1\n0x5fb941\n0x5fb943"]
    BB2["Block 2\n0x5fb946\n0x5fb94a"]
    BB3["Block 3\n0x5fb94c\n0x5fb94f"]
    BB4["Block 4\n0x5fb954\n0x5fb95b"]
    BB5["Block 5\n0x5fb95d\n0x5fb97b"]
    BB6["Block 6\n0x5fb97d\n0x5fb981"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fb930 | 0x5fb939 | 0 | 1 |
| 1 | 0x5fb941 | 0x5fb943 | 2 | 1 |
| 2 | 0x5fb946 | 0x5fb94a | 2 | 2 |
| 3 | 0x5fb94c | 0x5fb94f | 1 | 1 |
| 4 | 0x5fb954 | 0x5fb95b | 2 | 2 |
| 5 | 0x5fb95d | 0x5fb97b | 1 | 2 |
| 6 | 0x5fb97d | 0x5fb981 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_4` | local | 3 |
| `iVar2` | local | 3 |
| `piVar1` | local | 3 |
| `piVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f80d0, 8) |
| call_arg | callee: (ram, 0x5f7350, 8) |
| global_write | addr: (unique, 0x1000004b, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005fb930["FUN_005fb930"]
    FUN_0053c900_caller["FUN_0053c900"]
    FUN_0053c900_caller --> FUN_005fb930
    FUN_005f80d0_callee["FUN_005f80d0"]
    FUN_005fb930 -->|"call"| FUN_005f80d0_callee
    FUN_005f7350_callee["FUN_005f7350"]
    FUN_005fb930 -->|"call"| FUN_005f7350_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c900` | `—` | `0x53c900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f80d0` | `—` | `0x5f80d0` | `0x5fb94f` | No | No |  |
| `FUN_005f7350` | `—` | `0x5f7350` | `0x5fb960` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53ca48` | FUN_0053c900 | — | UNCONDITIONAL_CALL | Yes | Yes |
