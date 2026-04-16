# Function: `FUN_00454ae7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x454ae7` |
| **Signature** | `undefined FUN_00454ae7(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x454ae7\n0x454aed"]
    BB1["Block 1\n0x454aef\n0x454af8"]
    BB2["Block 2\n0x454afa\n0x454b03"]
    BB3["Block 3\n0x454b05\n0x454b0a"]
    BB4["Block 4\n0x454b0b\n0x454b10"]
    BB5["Block 5\n0x454b18\n0x454b1c"]
    BB6["Block 6\n0x454b1e\n0x454b2e"]
    BB7["Block 7\n0x454b30\n0x454b34"]
    BB8["Block 8\n0x454b35\n0x454b38"]
    BB9["Block 9\n0x454b12\n0x454b17"]
    BB10["Block 10\n0x454b05\n0x454b0a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB10
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x454ae7 | 0x454aed | 0 | 2 |
| 1 | 0x454aef | 0x454af8 | 1 | 2 |
| 2 | 0x454afa | 0x454b03 | 1 | 2 |
| 3 | 0x454b05 | 0x454b0a | 1 | 0 |
| 4 | 0x454b0b | 0x454b10 | 1 | 2 |
| 5 | 0x454b18 | 0x454b1c | 1 | 2 |
| 6 | 0x454b1e | 0x454b2e | 1 | 2 |
| 7 | 0x454b30 | 0x454b34 | 1 | 0 |
| 8 | 0x454b35 | 0x454b38 | 2 | 0 |
| 9 | 0x454b12 | 0x454b17 | 2 | 0 |
| 10 | 0x454b05 | 0x454b0a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00454ae7["FUN_00454ae7"]
    FUN_00401527_caller["FUN_00401527"]
    FUN_00401527_caller --> FUN_00454ae7
    None_callee[""]
    FUN_00454ae7 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401527` | `—` | `0x401527` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x454b29` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40152e` | FUN_00401527 | — | UNCONDITIONAL_CALL | Yes | Yes |
