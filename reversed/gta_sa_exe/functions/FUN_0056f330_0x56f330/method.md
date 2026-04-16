# Function: `FUN_0056f330`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56f330` |
| **Signature** | `undefined FUN_0056f330(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x56f330\n0x56f346"]
    BB1["Block 1\n0x56f348\n0x56f34f"]
    BB2["Block 2\n0x56f355\n0x56f4ab"]
    BB3["Block 3\n0x56f4ad\n0x56f4b8"]
    BB4["Block 4\n0x56f4ba\n0x56f4cd"]
    BB5["Block 5\n0x56f4d3\n0x56f4d5"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56f330 | 0x56f346 | 0 | 2 |
| 1 | 0x56f348 | 0x56f34f | 1 | 1 |
| 2 | 0x56f355 | 0x56f4ab | 2 | 2 |
| 3 | 0x56f4ad | 0x56f4b8 | 1 | 2 |
| 4 | 0x56f4ba | 0x56f4cd | 1 | 1 |
| 5 | 0x56f4d3 | 0x56f4d5 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x100000eb, 4) |
| global_write | addr: (unique, 0x100000ef, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x10000113, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x10000117, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0056f330["FUN_0056f330"]
    FUN_005ba1a0_caller["FUN_005ba1a0"]
    FUN_005ba1a0_caller --> FUN_0056f330
    FUN_0053c900_caller["FUN_0053c900"]
    FUN_0053c900_caller --> FUN_0056f330
    FUN_0053bcf0_caller["FUN_0053bcf0"]
    FUN_0053bcf0_caller --> FUN_0056f330
    FUN_0053c550_caller["FUN_0053c550"]
    FUN_0053c550_caller --> FUN_0056f330
    thunk_FUN_0156cf30_callee["thunk_FUN_0156cf30"]
    FUN_0056f330 -->|"call"| thunk_FUN_0156cf30_callee
    FUN_00409c10_callee["FUN_00409c10"]
    FUN_0056f330 -->|"call"| FUN_00409c10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ba1a0` | `—` | `0x5ba1a0` |
| `FUN_0053c900` | `—` | `0x53c900` |
| `FUN_0053bcf0` | `—` | `0x53bcf0` |
| `FUN_0053c550` | `—` | `0x53c550` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0156cf30` | `—` | `0x441390` | `0x56f4ad` | No | Yes | FUN_0156cf30 |
| `FUN_00409c10` | `—` | `0x409c10` | `0x56f4bf` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c582` | FUN_0053c550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53bdb2` | FUN_0053bcf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c9a4` | FUN_0053c900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba1e2` | FUN_005ba1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
