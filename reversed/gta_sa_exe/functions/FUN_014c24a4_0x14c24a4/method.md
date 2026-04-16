# Function: `FUN_014c24a4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c24a4` |
| **Signature** | `undefined FUN_014c24a4(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x14c24a4\n0x14c24b2"]
    BB1["Block 1\n0x14c24c4\n0x14c24c7"]
    BB2["Block 2\n0x14c24d9\n0x14c24dc"]
    BB3["Block 3\n0x14c24de\n0x14c24e3"]
    BB4["Block 4\n0x14c24ed\n0x14c24ed"]
    BB5["Block 5\n0x14c24c9\n0x14c24d3"]
    BB6["Block 6\n0x14c24b4\n0x14c24be"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c24a4 | 0x14c24b2 | 0 | 2 |
| 1 | 0x14c24c4 | 0x14c24c7 | 1 | 2 |
| 2 | 0x14c24d9 | 0x14c24dc | 1 | 2 |
| 3 | 0x14c24de | 0x14c24e3 | 1 | 1 |
| 4 | 0x14c24ed | 0x14c24ed | 2 | 0 |
| 5 | 0x14c24c9 | 0x14c24d3 | 1 | 0 |
| 6 | 0x14c24b4 | 0x14c24be | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 1 |
| `iVar1` | local | 2 |
| `param_1` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x100060b0, 4) |
| return | ['(const, 0x1, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x100060ac, 4) |
| return | ['(const, 0x1, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014c24a4["FUN_014c24a4"]
    FUN_014c22f7_caller["FUN_014c22f7"]
    FUN_014c22f7_caller --> FUN_014c24a4
    None_callee[""]
    FUN_014c24a4 --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c24a4 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c22f7` | `—` | `0x14c22f7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x100060b0, 4)` | `—` | `(ram, 0x100060b0, 4)` | `0x14c24be` | Yes | No |  |
| `(ram, 0x100060ac, 4)` | `—` | `(ram, 0x100060ac, 4)` | `0x14c24d3` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c230a` | FUN_014c22f7 | — | UNCONDITIONAL_CALL | Yes | Yes |
