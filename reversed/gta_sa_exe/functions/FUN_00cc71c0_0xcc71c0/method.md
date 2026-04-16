# Function: `FUN_00cc71c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc71c0` |
| **Signature** | `undefined FUN_00cc71c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0xcc71c0\n0xcc7213"]
    BB1["Block 1\n0xcc7217\n0xcc7229"]
    BB2["Block 2\n0xcc722b\n0xcc7252"]
    BB3["Block 3\n0xcc7254\n0xcc7262"]
    BB4["Block 4\n0xcc7265\n0xcc7273"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc71c0 | 0xcc7213 | 0 | 1 |
| 1 | 0xcc7217 | 0xcc7229 | 2 | 2 |
| 2 | 0xcc722b | 0xcc7252 | 1 | 2 |
| 3 | 0xcc7254 | 0xcc7262 | 1 | 0 |
| 4 | 0xcc7265 | 0xcc7273 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 2 |
| `in_AC` | local | 1 |
| `in_ID` | local | 1 |
| `in_PF` | local | 1 |
| `in_SS` | local | 1 |
| `in_VIF` | local | 1 |
| `in_VIP` | local | 1 |
| `in_stack_00000018` | local | 1 |
| `sVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x171cca77, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc71c0["FUN_00cc71c0"]
    FUN_0107c850_caller["FUN_0107c850"]
    FUN_0107c850_caller --> FUN_00cc71c0
    FUN_011d2f10_caller["FUN_011d2f10"]
    FUN_011d2f10_caller --> FUN_00cc71c0
    None_callee[""]
    FUN_00cc71c0 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0107c850` | `—` | `0x107c850` |
| `FUN_011d2f10` | `—` | `0x11d2f10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x171cca77` | `—` | `0x171cca77` | `0xcc71d5` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x107c878` | FUN_0107c850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d2f40` | FUN_011d2f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
