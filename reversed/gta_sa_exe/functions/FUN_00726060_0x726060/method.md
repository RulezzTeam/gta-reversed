# Function: `FUN_00726060`

| Property | Value |
| -------- | ----- |
| **Address** | `0x726060` |
| **Signature** | `undefined FUN_00726060(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x726060\n0x726061"]
    BB1["Block 1\n0x726066\n0x72606b"]
    BB2["Block 2\n0x72606d\n0x72606f"]
    BB3["Block 3\n0x726074\n0x72607d"]
    BB4["Block 4\n0x72607f\n0x72608f"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x726060 | 0x726061 | 0 | 1 |
| 1 | 0x726066 | 0x72606b | 2 | 2 |
| 2 | 0x72606d | 0x72606f | 1 | 1 |
| 3 | 0x726074 | 0x72607d | 2 | 2 |
| 4 | 0x72607f | 0x72608f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x725c00, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00726060["FUN_00726060"]
    FUN_00726ad0_caller["FUN_00726ad0"]
    FUN_00726ad0_caller --> FUN_00726060
    FUN_00725c00_callee["FUN_00725c00"]
    FUN_00726060 -->|"call"| FUN_00725c00_callee
    None_callee[""]
    FUN_00726060 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00726ad0` | `—` | `0x726ad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00725c00` | `—` | `0x725c00` | `0x72606f` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x726088` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x726ae9` | FUN_00726ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
