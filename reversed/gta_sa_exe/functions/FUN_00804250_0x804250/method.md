# Function: `FUN_00804250`

| Property | Value |
| -------- | ----- |
| **Address** | `0x804250` |
| **Signature** | `undefined FUN_00804250(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x804250\n0x80426b"]
    BB1["Block 1\n0x80427e\n0x804282"]
    BB2["Block 2\n0x80426d\n0x804271"]
    BB3["Block 3\n0x804273\n0x804277"]
    BB4["Block 4\n0x804279\n0x80427d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x804250 | 0x80426b | 0 | 2 |
| 1 | 0x80427e | 0x804282 | 1 | 0 |
| 2 | 0x80426d | 0x804271 | 1 | 2 |
| 3 | 0x804273 | 0x804277 | 1 | 1 |
| 4 | 0x804279 | 0x80427d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00804250["FUN_00804250"]
    FUN_00810830_caller["FUN_00810830"]
    FUN_00810830_caller --> FUN_00804250
    None_callee[""]
    FUN_00804250 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00810830` | `—` | `0x810830` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x804263` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f5192` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x81086e` | FUN_00810830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8108a1` | FUN_00810830 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b24` | — | FUN_00804250 | — | READ | Yes | Yes |
