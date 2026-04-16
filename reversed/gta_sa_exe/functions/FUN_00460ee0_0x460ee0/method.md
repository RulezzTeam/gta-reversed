# Function: `FUN_00460ee0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x460ee0` |
| **Signature** | `undefined FUN_00460ee0(void)` |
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
    BB0["Block 0\n0x460ee0\n0x460f23"]
    BB1["Block 1\n0x460f29\n0x460f3c"]
    BB2["Block 2\n0x46100d\n0x461011"]
    BB3["Block 3\n0x460f42\n0x460f8b"]
    BB4["Block 4\n0x460f8d\n0x460f8d"]
    BB5["Block 5\n0x460f91\n0x46100c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x460ee0 | 0x460f23 | 0 | 2 |
| 1 | 0x460f29 | 0x460f3c | 1 | 2 |
| 2 | 0x46100d | 0x461011 | 2 | 0 |
| 3 | 0x460f42 | 0x460f8b | 1 | 2 |
| 4 | 0x460f8d | 0x460f8d | 1 | 1 |
| 5 | 0x460f91 | 0x46100c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar11` | local | 4 |
| `bVar12` | local | 1 |
| `iVar13` | local | 1 |
| `iVar9` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `psVar10` | local | 1 |
| `psVar8` | local | 1 |
| `puVar1` | local | 1 |
| `sVar4` | local | 1 |
| `sVar5` | local | 1 |
| `sVar6` | local | 1 |
| `sVar7` | local | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |
| parameter | param_3 | float * |
| parameter | param_2 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00460ee0["FUN_00460ee0"]
    FUN_00462aab_caller["FUN_00462aab"]
    FUN_00462aab_caller --> FUN_00460ee0
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00460ee0 -->|"call"| FUN_0059c910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00462aab` | `—` | `0x462aab` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c910` | `—` | `0x59c910` | `0x461003` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x462bff` | FUN_00462aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x462fad` | FUN_00462aab | — | UNCONDITIONAL_CALL | Yes | Yes |
