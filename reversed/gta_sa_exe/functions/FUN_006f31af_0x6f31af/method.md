# Function: `FUN_006f31af`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f31af` |
| **Signature** | `undefined FUN_006f31af(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6f31af\n0x6f31af"]
    BB1["Block 1\n0x6f31b1\n0x6f31b7"]
    BB2["Block 2\n0x6f31bd\n0x6f31c0"]
    BB3["Block 3\n0x6f31c5\n0x6f31c8"]
    BB4["Block 4\n0x6f31da\n0x6f3235"]
    BB5["Block 5\n0x6f31ca\n0x6f31d3"]
    BB6["Block 6\n0x6f31d5\n0x6f31d9"]
    BB7["Block 7\n0x6f31b9\n0x6f31bc"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f31af | 0x6f31af | 0 | 2 |
| 1 | 0x6f31b1 | 0x6f31b7 | 1 | 2 |
| 2 | 0x6f31bd | 0x6f31c0 | 1 | 1 |
| 3 | 0x6f31c5 | 0x6f31c8 | 2 | 2 |
| 4 | 0x6f31da | 0x6f3235 | 1 | 0 |
| 5 | 0x6f31ca | 0x6f31d3 | 1 | 2 |
| 6 | 0x6f31d5 | 0x6f31d9 | 1 | 0 |
| 7 | 0x6f31b9 | 0x6f31bc | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `in_OF` | local | 1 |
| `in_SF` | local | 1 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_12` | param | 1 |
| `param_13` | param | 1 |
| `param_14` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `pcVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_14 | undefined4 |
| parameter | param_13 | undefined4 |
| parameter | param_12 | undefined4 |
| parameter | param_11 | undefined4 |
| parameter | param_10 | undefined4 |
| parameter | param_9 | undefined4 |
| parameter | param_8 | undefined4 |
| parameter | param_7 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6f2e50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006f31af["FUN_006f31af"]
    FUN_004039a7_caller["FUN_004039a7"]
    FUN_004039a7_caller --> FUN_006f31af
    FUN_006f2e50_callee["FUN_006f2e50"]
    FUN_006f31af -->|"call"| FUN_006f2e50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004039a7` | `—` | `0x4039a7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006f2e50` | `—` | `0x6f2e50` | `0x6f3227` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4039ad` | FUN_004039a7 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x6f31b9` | FUN_006f31af | FUN_006f31af | — | CONDITIONAL_JUMP | No | Yes |
