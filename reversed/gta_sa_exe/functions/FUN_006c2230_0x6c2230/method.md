# Function: `FUN_006c2230`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c2230` |
| **Signature** | `undefined FUN_006c2230(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6c2230\n0x6c2236"]
    BB1["Block 1\n0x6c2238\n0x6c223b"]
    BB2["Block 2\n0x6c2245\n0x6c224a"]
    BB3["Block 3\n0x6c223d\n0x6c223d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c2230 | 0x6c2236 | 0 | 2 |
| 1 | 0x6c2238 | 0x6c223b | 1 | 2 |
| 2 | 0x6c2245 | 0x6c224a | 2 | 0 |
| 3 | 0x6c223d | 0x6c223d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401860, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006c2230["FUN_006c2230"]
    FUN_006adef0_caller["FUN_006adef0"]
    FUN_006adef0_caller --> FUN_006c2230
    FUN_006a9d70_caller["FUN_006a9d70"]
    FUN_006a9d70_caller --> FUN_006c2230
    FUN_006aa200_caller["FUN_006aa200"]
    FUN_006aa200_caller --> FUN_006c2230
    FUN_006a44d0_caller["FUN_006a44d0"]
    FUN_006a44d0_caller --> FUN_006c2230
    FUN_006b1600_caller["FUN_006b1600"]
    FUN_006b1600_caller --> FUN_006c2230
    FUN_006a2530_caller["FUN_006a2530"]
    FUN_006a2530_caller --> FUN_006c2230
    FUN_00644470_caller["FUN_00644470"]
    FUN_00644470_caller --> FUN_006c2230
    FUN_006af910_caller["FUN_006af910"]
    FUN_006af910_caller --> FUN_006c2230
    FUN_006a6ae0_caller["FUN_006a6ae0"]
    FUN_006a6ae0_caller --> FUN_006c2230
    FUN_006a27f0_caller["FUN_006a27f0"]
    FUN_006a27f0_caller --> FUN_006c2230
    FUN_00401860_callee["FUN_00401860"]
    FUN_006c2230 -->|"call"| FUN_00401860_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006adef0` | `—` | `0x6adef0` |
| `FUN_006a9d70` | `—` | `0x6a9d70` |
| `FUN_006aa200` | `—` | `0x6aa200` |
| `FUN_006a44d0` | `—` | `0x6a44d0` |
| `FUN_006b1600` | `—` | `0x6b1600` |
| `FUN_006a2530` | `—` | `0x6a2530` |
| `FUN_00644470` | `—` | `0x644470` |
| `FUN_006af910` | `—` | `0x6af910` |
| `FUN_006a6ae0` | `—` | `0x6a6ae0` |
| `FUN_006a27f0` | `—` | `0x6a27f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401860` | `—` | `0x401860` | `0x6c223d` | No | No |  |

## Reference Graph

**Incoming:** 21 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6aa218` | FUN_006aa200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aa226` | FUN_006aa200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2864` | FUN_006a27f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64484e` | FUN_00644470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a44de` | FUN_006a44d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b162d` | FUN_006b1600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a9da1` | FUN_006a9d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af933` | FUN_006af910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a233b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6c83` | FUN_006a6ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6c94` | FUN_006a6ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6adf02` | FUN_006adef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a26b1` | FUN_006a2530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b358` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b369` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45bdb9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45bde9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45be19` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45be49` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45be79` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45bea9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
