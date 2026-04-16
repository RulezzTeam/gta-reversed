# Function: `FUN_005eaf60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5eaf60` |
| **Signature** | `undefined FUN_005eaf60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5eaf60\n0x5eaf68"]
    BB1["Block 1\n0x5eaf6e\n0x5eaf82"]
    BB2["Block 2\n0x5eaf6a\n0x5eaf6c"]
    BB3["Block 3\n0x5eaf84\n0x5eaf86"]
    BB4["Block 4\n0x5eaf88\n0x5eaf8d"]
    BB5["Block 5\n0x5eaf90\n0x5eafa1"]
    BB6["Block 6\n0x5eafa3\n0x5eafa7"]
    BB7["Block 7\n0x5eafa9\n0x5eafbb"]
    BB8["Block 8\n0x5eafc0\n0x5eafc1"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5eaf60 | 0x5eaf68 | 0 | 2 |
| 1 | 0x5eaf6e | 0x5eaf82 | 1 | 1 |
| 2 | 0x5eaf6a | 0x5eaf6c | 1 | 1 |
| 3 | 0x5eaf84 | 0x5eaf86 | 2 | 2 |
| 4 | 0x5eaf88 | 0x5eaf8d | 1 | 1 |
| 5 | 0x5eaf90 | 0x5eafa1 | 2 | 2 |
| 6 | 0x5eafa3 | 0x5eafa7 | 1 | 1 |
| 7 | 0x5eafa9 | 0x5eafbb | 2 | 2 |
| 8 | 0x5eafc0 | 0x5eafc1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 5 |
| `iVar4` | local | 3 |
| `in_ECX` | local | 1 |
| `puVar1` | local | 1 |
| `puVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005eaf60["FUN_005eaf60"]
    FUN_005eb5f0_caller["FUN_005eb5f0"]
    FUN_005eb5f0_caller --> FUN_005eaf60
    None_callee[""]
    FUN_005eaf60 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005eb5f0` | `—` | `0x5eb5f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5eafa7` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5eb620` | FUN_005eb5f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
