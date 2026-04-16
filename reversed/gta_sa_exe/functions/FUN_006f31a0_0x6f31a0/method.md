# Function: `FUN_006f31a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f31a0` |
| **Signature** | `undefined FUN_006f31a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6f31a0\n0x6f31a7"]
    BB1["Block 1\n0x6f31bd\n0x6f31c0"]
    BB2["Block 2\n0x6f31c5\n0x6f31c8"]
    BB3["Block 3\n0x6f31da\n0x6f3235"]
    BB4["Block 4\n0x6f31ca\n0x6f31d3"]
    BB5["Block 5\n0x6f31d5\n0x6f31d9"]
    BB6["Block 6\n0x6f31aa\n0x6f31aa"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f31a0 | 0x6f31a7 | 0 | 2 |
| 1 | 0x6f31bd | 0x6f31c0 | 1 | 1 |
| 2 | 0x6f31c5 | 0x6f31c8 | 2 | 2 |
| 3 | 0x6f31da | 0x6f3235 | 1 | 0 |
| 4 | 0x6f31ca | 0x6f31d3 | 1 | 2 |
| 5 | 0x6f31d5 | 0x6f31d9 | 1 | 0 |
| 6 | 0x6f31aa | 0x6f31aa | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_12` | param | 1 |
| `param_13` | param | 1 |
| `param_14` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `pcVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_14 | undefined4 |
| parameter | param_11 | undefined4 |
| parameter | param_10 | undefined4 |
| parameter | param_13 | undefined4 |
| parameter | param_12 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_7 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_9 | undefined4 |
| parameter | param_8 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_5 | int |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4039a7, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6f2e50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006f31a0["FUN_006f31a0"]
    FUN_00537990_caller["FUN_00537990"]
    FUN_00537990_caller --> FUN_006f31a0
    FUN_004039a7_callee["FUN_004039a7"]
    FUN_006f31a0 -->|"call"| FUN_004039a7_callee
    FUN_006f2e50_callee["FUN_006f2e50"]
    FUN_006f31a0 -->|"call"| FUN_006f2e50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00537990` | `—` | `0x537990` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004039a7` | `—` | `0x4039a7` | `0x6f31aa` | No | No |  |
| `FUN_006f2e50` | `—` | `0x6f2e50` | `0x6f3227` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5379f2` | FUN_00537990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47af74` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c20f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
