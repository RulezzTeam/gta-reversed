# Function: `FUN_0061e190`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61e190` |
| **Signature** | `undefined FUN_0061e190(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x61e190\n0x61e198"]
    BB1["Block 1\n0x61e19a\n0x61e1a8"]
    BB2["Block 2\n0x61e1aa\n0x61e1b8"]
    BB3["Block 3\n0x61e1ba\n0x61e1ba"]
    BB4["Block 4\n0x61e1c1\n0x61e1c6"]
    BB5["Block 5\n0x61e1c8\n0x61e1cf"]
    BB6["Block 6\n0x61e1d4\n0x61e1df"]
    BB7["Block 7\n0x61e1e1\n0x61e1e1"]
    BB8["Block 8\n0x61e1e5\n0x61e1f2"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61e190 | 0x61e198 | 0 | 2 |
| 1 | 0x61e19a | 0x61e1a8 | 1 | 2 |
| 2 | 0x61e1aa | 0x61e1b8 | 1 | 2 |
| 3 | 0x61e1ba | 0x61e1ba | 1 | 1 |
| 4 | 0x61e1c1 | 0x61e1c6 | 4 | 2 |
| 5 | 0x61e1c8 | 0x61e1cf | 1 | 1 |
| 6 | 0x61e1d4 | 0x61e1df | 2 | 2 |
| 7 | 0x61e1e1 | 0x61e1e1 | 1 | 1 |
| 8 | 0x61e1e5 | 0x61e1f2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebc0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61dfa0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0061e190["FUN_0061e190"]
    FUN_00694390_caller["FUN_00694390"]
    FUN_00694390_caller --> FUN_0061e190
    FUN_00601390_caller["FUN_00601390"]
    FUN_00601390_caller --> FUN_0061e190
    FUN_00601230_caller["FUN_00601230"]
    FUN_00601230_caller --> FUN_0061e190
    FUN_00692100_caller["FUN_00692100"]
    FUN_00692100_caller --> FUN_0061e190
    FUN_004cebc0_callee["FUN_004cebc0"]
    FUN_0061e190 -->|"call"| FUN_004cebc0_callee
    FUN_0061dfa0_callee["FUN_0061dfa0"]
    FUN_0061e190 -->|"call"| FUN_0061dfa0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00694390` | `—` | `0x694390` |
| `FUN_00601390` | `—` | `0x601390` |
| `FUN_00601230` | `—` | `0x601230` |
| `FUN_00692100` | `—` | `0x692100` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004cebc0` | `—` | `0x4cebc0` | `0x61e1cf` | No | No |  |
| `FUN_0061dfa0` | `—` | `0x61dfa0` | `0x61e1ec` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x601360` | FUN_00601230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601414` | FUN_00601390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69443f` | FUN_00694390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f80f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69231c` | FUN_00692100 | — | UNCONDITIONAL_CALL | Yes | Yes |
