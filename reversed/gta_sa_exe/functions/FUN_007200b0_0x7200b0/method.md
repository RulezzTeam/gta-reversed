# Function: `FUN_007200b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7200b0` |
| **Signature** | `undefined FUN_007200b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x7200b0\n0x7200be"]
    BB1["Block 1\n0x7200c4\n0x7200fa"]
    BB2["Block 2\n0x720100\n0x72010d"]
    BB3["Block 3\n0x72010f\n0x720113"]
    BB4["Block 4\n0x720119\n0x72012a"]
    BB5["Block 5\n0x72012c\n0x72013d"]
    BB6["Block 6\n0x720141\n0x720156"]
    BB7["Block 7\n0x720158\n0x720170"]
    BB8["Block 8\n0x720172\n0x720191"]
    BB9["Block 9\n0x7201ad\n0x7201b6"]
    BB10["Block 10\n0x720193\n0x7201a1"]
    BB11["Block 11\n0x7201a3\n0x7201ac"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7200b0 | 0x7200be | 0 | 2 |
| 1 | 0x7200c4 | 0x7200fa | 1 | 2 |
| 2 | 0x720100 | 0x72010d | 1 | 2 |
| 3 | 0x72010f | 0x720113 | 1 | 1 |
| 4 | 0x720119 | 0x72012a | 2 | 2 |
| 5 | 0x72012c | 0x72013d | 1 | 1 |
| 6 | 0x720141 | 0x720156 | 2 | 2 |
| 7 | 0x720158 | 0x720170 | 1 | 2 |
| 8 | 0x720172 | 0x720191 | 1 | 2 |
| 9 | 0x7201ad | 0x7201b6 | 1 | 0 |
| 10 | 0x720193 | 0x7201a1 | 3 | 2 |
| 11 | 0x7201a3 | 0x7201ac | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `fStack_1c` | local | 5 |
| `fStack_20` | local | 8 |
| `fStack_24` | local | 7 |
| `fStack_4` | local | 2 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `puVar2` | local | 3 |
| `uStack_10` | local | 6 |
| `uStack_14` | local | 6 |
| `uStack_18` | local | 6 |
| `uStack_8` | local | 6 |
| `uStack_c` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_4 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x71da00, 8) |
| call_arg | callee: (ram, 0x71e580, 8) |
| call_arg | callee: (ram, 0x71fa40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007200b0["FUN_007200b0"]
    FUN_006f2f40_caller["FUN_006f2f40"]
    FUN_006f2f40_caller --> FUN_007200b0
    FUN_0071da00_callee["FUN_0071da00"]
    FUN_007200b0 -->|"call"| FUN_0071da00_callee
    FUN_0071e580_callee["FUN_0071e580"]
    FUN_007200b0 -->|"call"| FUN_0071e580_callee
    FUN_0071fa40_callee["FUN_0071fa40"]
    FUN_007200b0 -->|"call"| FUN_0071fa40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006f2f40` | `—` | `0x6f2f40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0071da00` | `—` | `0x71da00` | `0x7200f0` | No | No |  |
| `FUN_0071e580` | `—` | `0x71e580` | `0x720169` | No | No |  |
| `FUN_0071fa40` | `—` | `0x71fa40` | `0x72018a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f30a7` | FUN_006f2f40 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc73cc0` | — | FUN_007200b0 | — | READ | Yes | Yes |
