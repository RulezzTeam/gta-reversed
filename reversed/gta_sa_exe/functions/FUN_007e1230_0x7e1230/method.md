# Function: `FUN_007e1230`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e1230` |
| **Signature** | `undefined FUN_007e1230(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7e1230\n0x7e1237"]
    BB1["Block 1\n0x7e1239\n0x7e123e"]
    BB2["Block 2\n0x7e1240\n0x7e1245"]
    BB3["Block 3\n0x7e1271\n0x7e1277"]
    BB4["Block 4\n0x7e1247\n0x7e124c"]
    BB5["Block 5\n0x7e124e\n0x7e1255"]
    BB6["Block 6\n0x7e1258\n0x7e1270"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e1230 | 0x7e1237 | 0 | 2 |
| 1 | 0x7e1239 | 0x7e123e | 1 | 2 |
| 2 | 0x7e1240 | 0x7e1245 | 1 | 2 |
| 3 | 0x7e1271 | 0x7e1277 | 3 | 0 |
| 4 | 0x7e1247 | 0x7e124c | 1 | 2 |
| 5 | 0x7e124e | 0x7e1255 | 1 | 1 |
| 6 | 0x7e1258 | 0x7e1270 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ea1c0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007e1230["FUN_007e1230"]
    FUN_007d4720_caller["FUN_007d4720"]
    FUN_007d4720_caller --> FUN_007e1230
    FUN_007ea1c0_callee["FUN_007ea1c0"]
    FUN_007e1230 -->|"call"| FUN_007ea1c0_callee
    None_callee[""]
    FUN_007e1230 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d4720` | `—` | `0x7d4720` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ea1c0` | `—` | `0x7ea1c0` | `0x7e1250` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7e1260` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d4917` | FUN_007d4720 | — | UNCONDITIONAL_CALL | Yes | Yes |
