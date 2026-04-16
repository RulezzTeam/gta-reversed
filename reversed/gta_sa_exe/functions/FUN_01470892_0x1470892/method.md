# Function: `FUN_01470892`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1470892` |
| **Signature** | `undefined FUN_01470892(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x1470892\n0x14708cc"]
    BB1["Block 1\n0x14708cf\n0x14708d4"]
    BB2["Block 2\n0x14708d6\n0x14708d9"]
    BB3["Block 3\n0x14708db\n0x14708de"]
    BB4["Block 4\n0x14708e0\n0x14708e3"]
    BB5["Block 5\n0x14708e5\n0x14708e6"]
    BB6["Block 6\n0x14708e8\n0x14708f7"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1470892 | 0x14708cc | 0 | 1 |
| 1 | 0x14708cf | 0x14708d4 | 2 | 2 |
| 2 | 0x14708d6 | 0x14708d9 | 1 | 2 |
| 3 | 0x14708db | 0x14708de | 1 | 2 |
| 4 | 0x14708e0 | 0x14708e3 | 1 | 2 |
| 5 | 0x14708e5 | 0x14708e6 | 4 | 1 |
| 6 | 0x14708e8 | 0x14708f7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `param_3` | param | 3 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xda8d0f63, 4) |
| return | ['(const, 0x1, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01470892["FUN_01470892"]
    FID_conflict___atodbl_caller["FID_conflict:__atodbl"]
    FID_conflict___atodbl_caller --> FUN_01470892
    FID_conflict___atodbl_caller["FID_conflict:__atodbl"]
    FID_conflict___atodbl_caller --> FUN_01470892
    None_callee[""]
    FUN_01470892 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FID_conflict:__atodbl` | `—` | `0x147000b` |
| `FID_conflict:__atodbl` | `—` | `0x1470048` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xda8d0f63, 4)` | `—` | `(const, 0xda8d0f63, 4)` | `0x14708f7` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x147002a` | FID_conflict:__atodbl | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1470067` | FID_conflict:__atodbl | — | UNCONDITIONAL_CALL | Yes | Yes |
