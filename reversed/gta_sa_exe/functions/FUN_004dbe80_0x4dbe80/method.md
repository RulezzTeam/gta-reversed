# Function: `FUN_004dbe80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dbe80` |
| **Signature** | `undefined FUN_004dbe80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4dbe80\n0x4dbe87"]
    BB1["Block 1\n0x4dbe89\n0x4dbe8c"]
    BB2["Block 2\n0x4dbe8e\n0x4dbe91"]
    BB3["Block 3\n0x4dbe93\n0x4dbe96"]
    BB4["Block 4\n0x4dbe98\n0x4dbe98"]
    BB5["Block 5\n0x4dbe9f\n0x4dbea4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dbe80 | 0x4dbe87 | 0 | 2 |
| 1 | 0x4dbe89 | 0x4dbe8c | 1 | 2 |
| 2 | 0x4dbe8e | 0x4dbe91 | 1 | 2 |
| 3 | 0x4dbe93 | 0x4dbe96 | 1 | 2 |
| 4 | 0x4dbe98 | 0x4dbe98 | 4 | 1 |
| 5 | 0x4dbe9f | 0x4dbea4 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000015, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004dbe80["FUN_004dbe80"]
    FUN_00507080_caller["FUN_00507080"]
    FUN_00507080_caller --> FUN_004dbe80
    FUN_00507e30_caller["FUN_00507e30"]
    FUN_00507e30_caller --> FUN_004dbe80
    FUN_00507cb0_caller["FUN_00507cb0"]
    FUN_00507cb0_caller --> FUN_004dbe80
    FUN_00507f40_caller["FUN_00507f40"]
    FUN_00507f40_caller --> FUN_004dbe80
    FUN_00507a90_caller["FUN_00507a90"]
    FUN_00507a90_caller --> FUN_004dbe80
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00507080` | `—` | `0x507080` |
| `FUN_00507e30` | `—` | `0x507e30` |
| `FUN_00507cb0` | `—` | `0x507cb0` |
| `FUN_00507f40` | `—` | `0x507f40` |
| `FUN_00507a90` | `—` | `0x507a90` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x507cfd` | FUN_00507cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507b38` | FUN_00507a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507088` | FUN_00507080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507ef3` | FUN_00507e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507ff1` | FUN_00507f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
