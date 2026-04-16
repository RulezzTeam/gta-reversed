# Function: `FUN_00726d40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x726d40` |
| **Signature** | `undefined FUN_00726d40(void)` |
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
    BB0["Block 0\n0x726d40\n0x726d47"]
    BB1["Block 1\n0x726d4e\n0x726d4e"]
    BB2["Block 2\n0x726d49\n0x726d4c"]
    BB3["Block 3\n0x726d53\n0x726d8a"]
    BB4["Block 4\n0x726d8c\n0x726dcd"]
    BB5["Block 5\n0x726ddb\n0x726de3"]
    BB6["Block 6\n0x726de6\n0x726de6"]
    BB7["Block 7\n0x726dcf\n0x726dda"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x726d40 | 0x726d47 | 0 | 2 |
| 1 | 0x726d4e | 0x726d4e | 1 | 1 |
| 2 | 0x726d49 | 0x726d4c | 1 | 1 |
| 3 | 0x726d53 | 0x726d8a | 2 | 2 |
| 4 | 0x726d8c | 0x726dcd | 1 | 2 |
| 5 | 0x726ddb | 0x726de3 | 1 | 1 |
| 6 | 0x726de6 | 0x726de6 | 2 | 0 |
| 7 | 0x726dcf | 0x726dda | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_11` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `pfVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_8 | undefined4 |
| parameter | param_2 | float * |
| parameter | param_1 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_9 | undefined4 |
| parameter | param_11 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x725120, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x725120, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00726d40["FUN_00726d40"]
    FUN_00440d10_caller["FUN_00440d10"]
    FUN_00440d10_caller --> FUN_00726d40
    FUN_00585bf0_caller["FUN_00585bf0"]
    FUN_00585bf0_caller --> FUN_00726d40
    FUN_00725120_callee["FUN_00725120"]
    FUN_00726d40 -->|"call"| FUN_00725120_callee
    FUN_00725120_callee["FUN_00725120"]
    FUN_00726d40 -->|"call"| FUN_00725120_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00440d10` | `—` | `0x440d10` |
| `FUN_00585bf0` | `—` | `0x585bf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00725120` | `—` | `0x725120` | `0x726dd2` | No | No |  |
| `FUN_00725120` | `—` | `0x725120` | `0x726dde` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x440f4e` | FUN_00440d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x585f9a` | FUN_00585bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb6f03c` | — | FUN_00726d40 | — | READ | Yes | Yes |
