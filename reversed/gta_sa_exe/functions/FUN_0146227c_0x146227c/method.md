# Function: `FUN_0146227c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146227c` |
| **Signature** | `undefined FUN_0146227c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x146227c\n0x1462286"]
    BB1["Block 1\n0x1462288\n0x146228f"]
    BB2["Block 2\n0x1462291\n0x14622a8"]
    BB3["Block 3\n0x14622aa\n0x14622e9"]
    BB4["Block 4\n0x14622b8\n0x14622c9"]
    BB5["Block 5\n0x14622ce\n0x14622d5"]
    BB6["Block 6\n0x14622e6\n0x14622e6"]
    BB7["Block 7\n0x14622d7\n0x14622e4"]
    BB8["Block 8\n0x14622e8\n0x14622e9"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146227c | 0x1462286 | 0 | 2 |
| 1 | 0x1462288 | 0x146228f | 1 | 2 |
| 2 | 0x1462291 | 0x14622a8 | 1 | 2 |
| 3 | 0x14622aa | 0x14622e9 | 1 | 0 |
| 4 | 0x14622b8 | 0x14622c9 | 2 | 1 |
| 5 | 0x14622ce | 0x14622d5 | 2 | 2 |
| 6 | 0x14622e6 | 0x14622e6 | 1 | 1 |
| 7 | 0x14622d7 | 0x14622e4 | 1 | 1 |
| 8 | 0x14622e8 | 0x14622e9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x718d2b75, 4) |
| call_arg | callee: (const, 0x30708dc0, 4) |
| call_arg | callee: (ram, 0x4273a0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0146227c["FUN_0146227c"]
    FUN_0146264c_caller["FUN_0146264c"]
    FUN_0146264c_caller --> FUN_0146227c
    FUN_0146239c_caller["FUN_0146239c"]
    FUN_0146239c_caller --> FUN_0146227c
    None_callee[""]
    FUN_0146227c --->|"indirect"| None_callee
    None_callee[""]
    FUN_0146227c --->|"indirect"| None_callee
    None_callee[""]
    FUN_0146227c --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0146264c` | `—` | `0x146264c` |
| `FUN_0146239c` | `—` | `0x146239c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x718d2b75, 4)` | `—` | `(const, 0x718d2b75, 4)` | `0x1462296` | Yes | No |  |
| `(const, 0x30708dc0, 4)` | `—` | `(const, 0x30708dc0, 4)` | `0x14622c3` | Yes | No |  |
| `(ram, 0x4273a0, 4)` | `—` | `(ram, 0x4273a0, 4)` | `0x14622db` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14623c6` | FUN_0146239c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14626e8` | FUN_0146264c | — | UNCONDITIONAL_CALL | Yes | Yes |
