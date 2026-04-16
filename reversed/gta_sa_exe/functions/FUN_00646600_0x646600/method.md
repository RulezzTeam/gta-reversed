# Function: `FUN_00646600`

| Property | Value |
| -------- | ----- |
| **Address** | `0x646600` |
| **Signature** | `undefined FUN_00646600(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x646600\n0x64660f"]
    BB1["Block 1\n0x64661e\n0x646624"]
    BB2["Block 2\n0x646616\n0x64661c"]
    BB3["Block 3\n0x64662e\n0x64662e"]
    BB4["Block 4\n0x646626\n0x64662c"]
    BB5["Block 5\n0x646634\n0x64665e"]
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB5
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x646600 | 0x64660f | 0 | 5 |
| 1 | 0x64661e | 0x646624 | 1 | 1 |
| 2 | 0x646616 | 0x64661c | 1 | 1 |
| 3 | 0x64662e | 0x64662e | 1 | 1 |
| 4 | 0x646626 | 0x64662c | 1 | 1 |
| 5 | 0x646634 | 0x64665e | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x6e3b00, 8) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00646600["FUN_00646600"]
    FUN_0064b080_caller["FUN_0064b080"]
    FUN_0064b080_caller --> FUN_00646600
    FUN_0064b020_caller["FUN_0064b020"]
    FUN_0064b020_caller --> FUN_00646600
    FUN_006e3b00_callee["FUN_006e3b00"]
    FUN_00646600 -->|"call"| FUN_006e3b00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0064b080` | `—` | `0x64b080` |
| `FUN_0064b020` | `—` | `0x64b020` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006e3b00` | `—` | `0x6e3b00` | `0x646653` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64b04c` | FUN_0064b020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64daf8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b27a` | FUN_0064b080 | — | UNCONDITIONAL_CALL | Yes | Yes |
