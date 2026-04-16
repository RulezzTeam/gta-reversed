# Function: `FUN_006787f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6787f0` |
| **Signature** | `undefined FUN_006787f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6787f0\n0x6787fb"]
    BB1["Block 1\n0x67880f\n0x67881b"]
    BB2["Block 2\n0x67881d\n0x678824"]
    BB3["Block 3\n0x678826\n0x67882e"]
    BB4["Block 4\n0x678840\n0x678848"]
    BB5["Block 5\n0x67884a\n0x67885d"]
    BB6["Block 6\n0x678860\n0x678865"]
    BB7["Block 7\n0x678830\n0x67883d"]
    BB8["Block 8\n0x6787fd\n0x67880c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6787f0 | 0x6787fb | 0 | 2 |
| 1 | 0x67880f | 0x67881b | 1 | 2 |
| 2 | 0x67881d | 0x678824 | 1 | 2 |
| 3 | 0x678826 | 0x67882e | 1 | 2 |
| 4 | 0x678840 | 0x678848 | 1 | 2 |
| 5 | 0x67884a | 0x67885d | 1 | 1 |
| 6 | 0x678860 | 0x678865 | 4 | 0 |
| 7 | 0x678830 | 0x67883d | 1 | 0 |
| 8 | 0x6787fd | 0x67880c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x1, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006787f0["FUN_006787f0"]
    None_callee[""]
    FUN_006787f0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006787f0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006787f0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006787f0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x67880c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x678837` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x678840` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x67885d` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87046c` | — | — | DATA | No | Yes |
