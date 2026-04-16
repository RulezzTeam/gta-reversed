# Function: `FUN_01134ad0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1134ad0` |
| **Signature** | `undefined FUN_01134ad0(void)` |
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
    BB0["Block 0\n0x1134ad0\n0x1134af0"]
    BB1["Block 1\n0x1134af6\n0x1134b06"]
    BB2["Block 2\n0x1134b0c\n0x1134b1d"]
    BB3["Block 3\n0x1134b1f\n0x1134b21"]
    BB4["Block 4\n0x1134b08\n0x1134b0a"]
    BB5["Block 5\n0x1134af2\n0x1134af4"]
    BB6["Block 6\n0x1134b26\n0x1134b29"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1134ad0 | 0x1134af0 | 0 | 2 |
| 1 | 0x1134af6 | 0x1134b06 | 1 | 2 |
| 2 | 0x1134b0c | 0x1134b1d | 1 | 2 |
| 3 | 0x1134b1f | 0x1134b21 | 1 | 1 |
| 4 | 0x1134b08 | 0x1134b0a | 1 | 1 |
| 5 | 0x1134af2 | 0x1134af4 | 1 | 1 |
| 6 | 0x1134b26 | 0x1134b29 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 5 |
| `iVar3` | local | 2 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x15577be, 4) |
| call_arg | callee: (ram, 0x155784a, 4) |
| call_arg | callee: (ram, 0x1557846, 4) |
| call_arg | callee: (ram, 0x155784a, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01134ad0["FUN_01134ad0"]
    FUN_01134b50_caller["FUN_01134b50"]
    FUN_01134b50_caller --> FUN_01134ad0
    FUN_01134b30_caller["FUN_01134b30"]
    FUN_01134b30_caller --> FUN_01134ad0
    None_callee[""]
    FUN_01134ad0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01134ad0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01134ad0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01134ad0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01134b50` | `—` | `0x1134b50` |
| `FUN_01134b30` | `—` | `0x1134b30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x15577be, 4)` | `—` | `(ram, 0x15577be, 4)` | `0x1134ad6` | Yes | No |  |
| `(ram, 0x155784a, 4)` | `—` | `(ram, 0x155784a, 4)` | `0x1134ae3` | Yes | No |  |
| `(ram, 0x1557846, 4)` | `—` | `(ram, 0x1557846, 4)` | `0x1134afe` | Yes | No |  |
| `(ram, 0x155784a, 4)` | `—` | `(ram, 0x155784a, 4)` | `0x1134b10` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1134b38` | FUN_01134b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1134b61` | FUN_01134b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1134b71` | FUN_01134b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
