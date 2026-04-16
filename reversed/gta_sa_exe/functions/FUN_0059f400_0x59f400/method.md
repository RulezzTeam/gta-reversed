# Function: `FUN_0059f400`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59f400` |
| **Signature** | `undefined FUN_0059f400(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x59f400\n0x59f40f"]
    BB1["Block 1\n0x59f415\n0x59f415"]
    BB2["Block 2\n0x59f411\n0x59f413"]
    BB3["Block 3\n0x59f417\n0x59f436"]
    BB4["Block 4\n0x59f438\n0x59f438"]
    BB5["Block 5\n0x59f43b\n0x59f440"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59f400 | 0x59f40f | 0 | 2 |
| 1 | 0x59f415 | 0x59f415 | 1 | 1 |
| 2 | 0x59f411 | 0x59f413 | 1 | 1 |
| 3 | 0x59f417 | 0x59f436 | 2 | 2 |
| 4 | 0x59f438 | 0x59f438 | 1 | 1 |
| 5 | 0x59f43b | 0x59f440 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5523c0, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059f400["FUN_0059f400"]
    FUN_0059f840_caller["FUN_0059f840"]
    FUN_0059f840_caller --> FUN_0059f400
    FUN_005523c0_callee["FUN_005523c0"]
    FUN_0059f400 -->|"call"| FUN_005523c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0059f840` | `—` | `0x59f840` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005523c0` | `—` | `0x5523c0` | `0x59f405` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59fb18` | FUN_0059f840 | — | UNCONDITIONAL_CALL | Yes | Yes |
