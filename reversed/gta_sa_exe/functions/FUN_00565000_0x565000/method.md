# Function: `FUN_00565000`

| Property | Value |
| -------- | ----- |
| **Address** | `0x565000` |
| **Signature** | `undefined FUN_00565000(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x565000\n0x56500c"]
    BB1["Block 1\n0x56500c\n0x56500c"]
    BB2["Block 2\n0x565020\n0x565030"]
    BB3["Block 3\n0x565036\n0x56505c"]
    BB4["Block 4\n0x565070\n0x565084"]
    BB5["Block 5\n0x56505e\n0x56506e"]
    BB6["Block 6\n0x565086\n0x5650a6"]
    BB7["Block 7\n0x5650a8\n0x5650b0"]
    BB8["Block 8\n0x5650b2\n0x5650b8"]
    BB9["Block 9\n0x5650ba\n0x5650bd"]
    BB10["Block 10\n0x5650c0\n0x5650c0"]
    BB11["Block 11\n0x5650ce\n0x5650d2"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB1
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB1
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB1
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x565000 | 0x56500c | 0 | 1 |
| 1 | 0x56500c | 0x56500c | 5 | 2 |
| 2 | 0x565020 | 0x565030 | 1 | 2 |
| 3 | 0x565036 | 0x56505c | 1 | 2 |
| 4 | 0x565070 | 0x565084 | 1 | 1 |
| 5 | 0x56505e | 0x56506e | 1 | 1 |
| 6 | 0x565086 | 0x5650a6 | 2 | 2 |
| 7 | 0x5650a8 | 0x5650b0 | 1 | 2 |
| 8 | 0x5650b2 | 0x5650b8 | 1 | 2 |
| 9 | 0x5650ba | 0x5650bd | 1 | 1 |
| 10 | 0x5650c0 | 0x5650c0 | 2 | 1 |
| 11 | 0x5650ce | 0x5650d2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar3` | local | 4 |
| `fVar4` | local | 1 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `pfVar5` | local | 1 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float |
| parameter | param_2 | float * |
| parameter | param_1 | undefined4 * |
| parameter | param_7 | int |
| parameter | param_6 | short |
| parameter | param_5 | short * |
| parameter | param_4 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x534250, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (stack, 0x14, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00565000["FUN_00565000"]
    FUN_00568b80_caller["FUN_00568b80"]
    FUN_00568b80_caller --> FUN_00565000
    FUN_00534250_callee["FUN_00534250"]
    FUN_00565000 -->|"call"| FUN_00534250_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00568b80` | `—` | `0x568b80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00534250` | `—` | `0x534250` | `0x565041` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x568cf0` | FUN_00568b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568d13` | FUN_00568b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568d39` | FUN_00568b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568d5f` | FUN_00568b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568d89` | FUN_00568b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
