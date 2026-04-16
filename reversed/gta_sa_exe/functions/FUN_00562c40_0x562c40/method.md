# Function: `FUN_00562c40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x562c40` |
| **Signature** | `undefined FUN_00562c40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x562c40\n0x562c49"]
    BB1["Block 1\n0x562c4b\n0x562c4c"]
    BB2["Block 2\n0x562c52\n0x562c5d"]
    BB3["Block 3\n0x562c60\n0x562c63"]
    BB4["Block 4\n0x562c6d\n0x562c74"]
    BB5["Block 5\n0x562c65\n0x562c69"]
    BB6["Block 6\n0x562c77\n0x562c7d"]
    BB7["Block 7\n0x562c80\n0x562c81"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x562c40 | 0x562c49 | 0 | 2 |
| 1 | 0x562c4b | 0x562c4c | 1 | 1 |
| 2 | 0x562c52 | 0x562c5d | 2 | 1 |
| 3 | 0x562c60 | 0x562c63 | 2 | 2 |
| 4 | 0x562c6d | 0x562c74 | 1 | 1 |
| 5 | 0x562c65 | 0x562c69 | 1 | 2 |
| 6 | 0x562c77 | 0x562c7d | 2 | 2 |
| 7 | 0x562c80 | 0x562c81 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x562b00, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00562c40["FUN_00562c40"]
    FUN_0068bdc0_caller["FUN_0068bdc0"]
    FUN_0068bdc0_caller --> FUN_00562c40
    FUN_00562b00_callee["FUN_00562b00"]
    FUN_00562c40 -->|"call"| FUN_00562b00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0068bdc0` | `—` | `0x68bdc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00562b00` | `—` | `0x562b00` | `0x562c55` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x68be5d` | FUN_0068bdc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
