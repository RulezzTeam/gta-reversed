# Function: `FUN_005fb1d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fb1d0` |
| **Signature** | `undefined FUN_005fb1d0(void)` |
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
    BB0["Block 0\n0x5fb1d0\n0x5fb1dc"]
    BB1["Block 1\n0x5fb1e0\n0x5fb1e4"]
    BB2["Block 2\n0x5fb1e6\n0x5fb1e8"]
    BB3["Block 3\n0x5fb1ea\n0x5fb1f1"]
    BB4["Block 4\n0x5fb1f3\n0x5fb1fb"]
    BB5["Block 5\n0x5fb1fc\n0x5fb203"]
    BB6["Block 6\n0x5fb205\n0x5fb209"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fb1d0 | 0x5fb1dc | 0 | 1 |
| 1 | 0x5fb1e0 | 0x5fb1e4 | 2 | 2 |
| 2 | 0x5fb1e6 | 0x5fb1e8 | 1 | 2 |
| 3 | 0x5fb1ea | 0x5fb1f1 | 1 | 2 |
| 4 | 0x5fb1f3 | 0x5fb1fb | 1 | 1 |
| 5 | 0x5fb1fc | 0x5fb203 | 4 | 2 |
| 6 | 0x5fb205 | 0x5fb209 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 3 |
| `param_1` | param | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f80d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005fb1d0["FUN_005fb1d0"]
    FUN_005f80d0_callee["FUN_005f80d0"]
    FUN_005fb1d0 -->|"call"| FUN_005f80d0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f80d0` | `—` | `0x5f80d0` | `0x5fb1f6` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47adad` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476003` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x492497` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
