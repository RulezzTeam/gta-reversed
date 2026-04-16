# Function: `FUN_0065c680`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65c680` |
| **Signature** | `undefined FUN_0065c680(void)` |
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
    BB0["Block 0\n0x65c680\n0x65c690"]
    BB1["Block 1\n0x65c6bc\n0x65c6cc"]
    BB2["Block 2\n0x65c6ce\n0x65c6dc"]
    BB3["Block 3\n0x65c692\n0x65c6a2"]
    BB4["Block 4\n0x65c6a4\n0x65c6a9"]
    BB5["Block 5\n0x65c6df\n0x65c6e3"]
    BB6["Block 6\n0x65c6ab\n0x65c6b9"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65c680 | 0x65c690 | 0 | 2 |
| 1 | 0x65c6bc | 0x65c6cc | 1 | 2 |
| 2 | 0x65c6ce | 0x65c6dc | 1 | 0 |
| 3 | 0x65c692 | 0x65c6a2 | 1 | 2 |
| 4 | 0x65c6a4 | 0x65c6a9 | 2 | 2 |
| 5 | 0x65c6df | 0x65c6e3 | 1 | 0 |
| 6 | 0x65c6ab | 0x65c6b9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x65c530, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x65c530, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0065c680["FUN_0065c680"]
    None_callee[""]
    FUN_0065c680 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0065c680 --->|"indirect"| None_callee
    FUN_0065c530_callee["FUN_0065c530"]
    FUN_0065c680 -->|"call"| FUN_0065c530_callee
    None_callee[""]
    FUN_0065c680 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0065c680 --->|"indirect"| None_callee
    FUN_0065c530_callee["FUN_0065c530"]
    FUN_0065c680 -->|"call"| FUN_0065c530_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x65c692` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x65c69a` | Yes | No |  |
| `FUN_0065c530` | `—` | `0x65c530` | `0x65c6b2` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x65c6bc` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x65c6c4` | Yes | No |  |
| `FUN_0065c530` | `—` | `0x65c530` | `0x65c6d5` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86f7a4` | — | — | DATA | No | Yes |
| `0x65ca60` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
