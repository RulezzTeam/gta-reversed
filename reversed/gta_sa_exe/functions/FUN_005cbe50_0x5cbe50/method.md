# Function: `FUN_005cbe50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cbe50` |
| **Signature** | `undefined FUN_005cbe50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5cbe50\n0x5cbe53"]
    BB1["Block 1\n0x5cbe59\n0x5cbe5c"]
    BB2["Block 2\n0x5cbe5e\n0x5cbe62"]
    BB3["Block 3\n0x5cbe64\n0x5cbe68"]
    BB4["Block 4\n0x5cbe6a\n0x5cbe6e"]
    BB5["Block 5\n0x5cbe70\n0x5cbe74"]
    BB6["Block 6\n0x5cbed9\n0x5cbef8"]
    BB7["Block 7\n0x5cbe76\n0x5cbed8"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cbe50 | 0x5cbe53 | 0 | 2 |
| 1 | 0x5cbe59 | 0x5cbe5c | 1 | 2 |
| 2 | 0x5cbe5e | 0x5cbe62 | 1 | 2 |
| 3 | 0x5cbe64 | 0x5cbe68 | 1 | 2 |
| 4 | 0x5cbe6a | 0x5cbe6e | 1 | 2 |
| 5 | 0x5cbe70 | 0x5cbe74 | 1 | 2 |
| 6 | 0x5cbed9 | 0x5cbef8 | 6 | 0 |
| 7 | 0x5cbe76 | 0x5cbed8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 1 |
| `cVar1` | local | 1 |
| `cVar2` | local | 1 |
| `cVar4` | local | 1 |
| `cVar5` | local | 1 |
| `iVar6` | local | 1 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x1000006f, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005cbe50["FUN_005cbe50"]
    None_callee[""]
    FUN_005cbe50 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cbe50 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cbec2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cbef2` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cc005` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
