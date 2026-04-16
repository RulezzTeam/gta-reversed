# Function: `FUN_005c0230`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c0230` |
| **Signature** | `undefined FUN_005c0230(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5c0230\n0x5c0235"]
    BB1["Block 1\n0x5c0235\n0x5c0235"]
    BB2["Block 2\n0x5c0246\n0x5c024d"]
    BB3["Block 3\n0x5c024f\n0x5c025e"]
    BB4["Block 4\n0x5c0263\n0x5c0268"]
    BB5["Block 5\n0x5c026d\n0x5c0270"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c0230 | 0x5c0235 | 0 | 1 |
| 1 | 0x5c0235 | 0x5c0235 | 2 | 2 |
| 2 | 0x5c0246 | 0x5c024d | 1 | 2 |
| 3 | 0x5c024f | 0x5c025e | 1 | 1 |
| 4 | 0x5c0263 | 0x5c0268 | 2 | 1 |
| 5 | 0x5c026d | 0x5c0270 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5c00c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005c0230["FUN_005c0230"]
    FUN_005c0280_caller["FUN_005c0280"]
    FUN_005c0280_caller --> FUN_005c0230
    FUN_005c00c0_callee["FUN_005c00c0"]
    FUN_005c0230 -->|"call"| FUN_005c00c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005c0280` | `—` | `0x5c0280` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005c00c0` | `—` | `0x5c00c0` | `0x5c025e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c0451` | FUN_005c0280 | — | UNCONDITIONAL_CALL | Yes | Yes |
