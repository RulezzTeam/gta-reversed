# Function: `FUN_0108a310`

| Property | Value |
| -------- | ----- |
| **Address** | `0x108a310` |
| **Signature** | `undefined FUN_0108a310(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x108a310\n0x108a31a"]
    BB1["Block 1\n0x108a31c\n0x108a320"]
    BB2["Block 2\n0x108a329\n0x108a349"]
    BB3["Block 3\n0x108a322\n0x108a327"]
    BB4["Block 4\n0x108a34c\n0x108a34f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x108a310 | 0x108a31a | 0 | 2 |
| 1 | 0x108a31c | 0x108a320 | 1 | 2 |
| 2 | 0x108a329 | 0x108a349 | 1 | 1 |
| 3 | 0x108a322 | 0x108a327 | 2 | 1 |
| 4 | 0x108a34c | 0x108a34f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_8` | local | 2 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0108a310["FUN_0108a310"]
    FUN_00d56380_caller["FUN_00d56380"]
    FUN_00d56380_caller --> FUN_0108a310
    FUN_0107df40_caller["FUN_0107df40"]
    FUN_0107df40_caller --> FUN_0108a310
    FUN_01022810_caller["FUN_01022810"]
    FUN_01022810_caller --> FUN_0108a310
    FUN_00d56ba0_caller["FUN_00d56ba0"]
    FUN_00d56ba0_caller --> FUN_0108a310
    FUN_0114d480_caller["FUN_0114d480"]
    FUN_0114d480_caller --> FUN_0108a310
    FUN_0107d7e0_caller["FUN_0107d7e0"]
    FUN_0107d7e0_caller --> FUN_0108a310
    FUN_00d57350_caller["FUN_00d57350"]
    FUN_00d57350_caller --> FUN_0108a310
    FUN_01023820_caller["FUN_01023820"]
    FUN_01023820_caller --> FUN_0108a310
    FUN_00d57b00_caller["FUN_00d57b00"]
    FUN_00d57b00_caller --> FUN_0108a310
    None_callee[""]
    FUN_0108a310 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00d56380` | `—` | `0xd56380` |
| `FUN_0107df40` | `—` | `0x107df40` |
| `FUN_01022810` | `—` | `0x1022810` |
| `FUN_00d56ba0` | `—` | `0xd56ba0` |
| `FUN_0114d480` | `—` | `0x114d480` |
| `FUN_0107d7e0` | `—` | `0x107d7e0` |
| `FUN_00d57350` | `—` | `0xd57350` |
| `FUN_01023820` | `—` | `0x1023820` |
| `FUN_00d57b00` | `—` | `0xd57b00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(stack, 0x4, 4)` | `—` | `(stack, 0x4, 4)` | `0x108a340` | Yes | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xd56a30` | FUN_00d56380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd572ce` | FUN_00d56ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd57a7e` | FUN_00d57350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd58230` | FUN_00d57b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1022f2d` | FUN_01022810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023f1a` | FUN_01023820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107dec1` | FUN_0107d7e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107e673` | FUN_0107df40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114dafe` | FUN_0114d480 | — | UNCONDITIONAL_CALL | Yes | Yes |
