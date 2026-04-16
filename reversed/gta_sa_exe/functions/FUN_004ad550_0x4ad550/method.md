# Function: `FUN_004ad550`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ad550` |
| **Signature** | `undefined FUN_004ad550(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4ad550\n0x4ad569"]
    BB1["Block 1\n0x4ad56f\n0x4ad575"]
    BB2["Block 2\n0x4ad57b\n0x4ad57e"]
    BB3["Block 3\n0x4ad580\n0x4ad58c"]
    BB4["Block 4\n0x4ad58e\n0x4ad5a1"]
    BB5["Block 5\n0x4ad5a7\n0x4ad5b5"]
    BB6["Block 6\n0x4ad5dc\n0x4ad5f5"]
    BB7["Block 7\n0x4ad5ff\n0x4ad601"]
    BB8["Block 8\n0x4ad5b7\n0x4ad5d9"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ad550 | 0x4ad569 | 0 | 2 |
| 1 | 0x4ad56f | 0x4ad575 | 1 | 2 |
| 2 | 0x4ad57b | 0x4ad57e | 1 | 2 |
| 3 | 0x4ad580 | 0x4ad58c | 1 | 2 |
| 4 | 0x4ad58e | 0x4ad5a1 | 1 | 1 |
| 5 | 0x4ad5a7 | 0x4ad5b5 | 2 | 2 |
| 6 | 0x4ad5dc | 0x4ad5f5 | 1 | 1 |
| 7 | 0x4ad5ff | 0x4ad601 | 4 | 0 |
| 8 | 0x4ad5b7 | 0x4ad5d9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e210, 8) |
| global_write | addr: (unique, 0x10000069, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ad550["FUN_004ad550"]
    FUN_004b5ac0_caller["FUN_004b5ac0"]
    FUN_004b5ac0_caller --> FUN_004ad550
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_004ad550 -->|"call"| FUN_0056e210_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004b5ac0` | `—` | `0x4b5ac0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4ad582` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b5b19` | FUN_004b5ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
