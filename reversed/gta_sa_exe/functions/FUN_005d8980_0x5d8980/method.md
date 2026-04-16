# Function: `FUN_005d8980`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d8980` |
| **Signature** | `undefined FUN_005d8980(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5d8980\n0x5d898c"]
    BB1["Block 1\n0x5d898e\n0x5d89b3"]
    BB2["Block 2\n0x5d89b8\n0x5d89ba"]
    BB3["Block 3\n0x5d89bc\n0x5d89be"]
    BB4["Block 4\n0x5d89c0\n0x5d89cc"]
    BB5["Block 5\n0x5d89b5\n0x5d89b7"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d8980 | 0x5d898c | 0 | 2 |
| 1 | 0x5d898e | 0x5d89b3 | 1 | 2 |
| 2 | 0x5d89b8 | 0x5d89ba | 1 | 2 |
| 3 | 0x5d89bc | 0x5d89be | 1 | 2 |
| 4 | 0x5d89c0 | 0x5d89cc | 1 | 0 |
| 5 | 0x5d89b5 | 0x5d89b7 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7fad20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d8980["FUN_005d8980"]
    FUN_005da020_caller["FUN_005da020"]
    FUN_005da020_caller --> FUN_005d8980
    FUN_007fad20_callee["FUN_007fad20"]
    FUN_005d8980 -->|"call"| FUN_007fad20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005da020` | `—` | `0x5da020` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007fad20` | `—` | `0x7fad20` | `0x5d8980` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5da044` | FUN_005da020 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x7fad20` | FUN_007fad20 | FUN_005d8980 | — | UNCONDITIONAL_CALL | No | Yes |
