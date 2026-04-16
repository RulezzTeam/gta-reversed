# Function: `FUN_00635640`

| Property | Value |
| -------- | ----- |
| **Address** | `0x635640` |
| **Signature** | `undefined FUN_00635640(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x635640\n0x635645"]
    BB1["Block 1\n0x635647\n0x635649"]
    BB2["Block 2\n0x63564c\n0x635654"]
    BB3["Block 3\n0x63566e\n0x635678"]
    BB4["Block 4\n0x635647\n0x635649"]
    BB5["Block 5\n0x63567a\n0x635683"]
    BB6["Block 6\n0x635685\n0x635689"]
    BB7["Block 7\n0x635656\n0x635663"]
    BB8["Block 8\n0x635665\n0x635669"]
    BB9["Block 9\n0x63568e\n0x635690"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x635640 | 0x635645 | 0 | 2 |
| 1 | 0x635647 | 0x635649 | 1 | 0 |
| 2 | 0x63564c | 0x635654 | 1 | 2 |
| 3 | 0x63566e | 0x635678 | 1 | 2 |
| 4 | 0x635647 | 0x635649 | 1 | 0 |
| 5 | 0x63567a | 0x635683 | 1 | 2 |
| 6 | 0x635685 | 0x635689 | 1 | 0 |
| 7 | 0x635656 | 0x635663 | 1 | 2 |
| 8 | 0x635665 | 0x635669 | 1 | 0 |
| 9 | 0x63568e | 0x635690 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x62f370, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x62f370, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00635640["FUN_00635640"]
    FUN_006356c0_caller["FUN_006356c0"]
    FUN_006356c0_caller --> FUN_00635640
    FUN_0062f370_callee["FUN_0062f370"]
    FUN_00635640 -->|"call"| FUN_0062f370_callee
    FUN_0062f370_callee["FUN_0062f370"]
    FUN_00635640 -->|"call"| FUN_0062f370_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006356c0` | `—` | `0x6356c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0062f370` | `—` | `0x62f370` | `0x635669` | No | No |  |
| `FUN_0062f370` | `—` | `0x62f370` | `0x635689` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6356ca` | FUN_006356c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x86e560` | — | — | DATA | No | Yes |
