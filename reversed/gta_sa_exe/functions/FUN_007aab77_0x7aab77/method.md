# Function: `FUN_007aab77`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7aab77` |
| **Signature** | `undefined FUN_007aab77(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x7aab77\n0x7aab8b"]
    BB1["Block 1\n0x7aab8d\n0x7aab93"]
    BB2["Block 2\n0x7aab95\n0x7aaba2"]
    BB3["Block 3\n0x7aaba4\n0x7aabc1"]
    BB4["Block 4\n0x7aabc3\n0x7aabc4"]
    BB5["Block 5\n0x7aabda\n0x7aabda"]
    BB6["Block 6\n0x7aabc6\n0x7aabc7"]
    BB7["Block 7\n0x7aabd3\n0x7aabd8"]
    BB8["Block 8\n0x7aabc9\n0x7aabca"]
    BB9["Block 9\n0x7aabcc\n0x7aabd1"]
    BB10["Block 10\n0x7aabdf\n0x7aabe2"]
    BB11["Block 11\n0x7aabe7\n0x7aabe7"]
    BB12["Block 12\n0x7aabe9\n0x7aabeb"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB10
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7aab77 | 0x7aab8b | 0 | 2 |
| 1 | 0x7aab8d | 0x7aab93 | 1 | 2 |
| 2 | 0x7aab95 | 0x7aaba2 | 1 | 2 |
| 3 | 0x7aaba4 | 0x7aabc1 | 1 | 2 |
| 4 | 0x7aabc3 | 0x7aabc4 | 1 | 2 |
| 5 | 0x7aabda | 0x7aabda | 1 | 1 |
| 6 | 0x7aabc6 | 0x7aabc7 | 1 | 2 |
| 7 | 0x7aabd3 | 0x7aabd8 | 1 | 1 |
| 8 | 0x7aabc9 | 0x7aabca | 1 | 2 |
| 9 | 0x7aabcc | 0x7aabd1 | 1 | 1 |
| 10 | 0x7aabdf | 0x7aabe2 | 5 | 1 |
| 11 | 0x7aabe7 | 0x7aabe7 | 3 | 1 |
| 12 | 0x7aabe9 | 0x7aabeb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar3` | local | 1 |
| `uVar4` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_1 | uint |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7b3cdc, 8) |
| call_arg | callee: (ram, 0x7b3cdc, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007aab77["FUN_007aab77"]
    FUN_007b3cdc_callee["FUN_007b3cdc"]
    FUN_007aab77 -->|"call"| FUN_007b3cdc_callee
    FUN_007b3cdc_callee["FUN_007b3cdc"]
    FUN_007aab77 -->|"call"| FUN_007b3cdc_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007b3cdc` | `—` | `0x7b3cdc` | `0x7aab84` | No | No |  |
| `FUN_007b3cdc` | `—` | `0x7b3cdc` | `0x7aabe2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x881a48` | — | — | DATA | No | Yes |
