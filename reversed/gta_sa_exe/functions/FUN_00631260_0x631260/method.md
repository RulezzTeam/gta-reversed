# Function: `FUN_00631260`

| Property | Value |
| -------- | ----- |
| **Address** | `0x631260` |
| **Signature** | `undefined FUN_00631260(void)` |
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
    BB0["Block 0\n0x631260\n0x631280"]
    BB1["Block 1\n0x631293\n0x6312a1"]
    BB2["Block 2\n0x631282\n0x631291"]
    BB3["Block 3\n0x6312a2\n0x6312af"]
    BB4["Block 4\n0x6312b1\n0x6312d3"]
    BB5["Block 5\n0x6312d6\n0x6312d7"]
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
| 0 | 0x631260 | 0x631280 | 0 | 2 |
| 1 | 0x631293 | 0x6312a1 | 1 | 1 |
| 2 | 0x631282 | 0x631291 | 1 | 1 |
| 3 | 0x6312a2 | 0x6312af | 2 | 2 |
| 4 | 0x6312b1 | 0x6312d3 | 1 | 1 |
| 5 | 0x6312d6 | 0x6312d7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 3 |
| `uVar3` | local | 3 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00631260["FUN_00631260"]
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_00631260 -->|"call"| FUN_004d4610_callee
    _rand_callee["_rand"]
    FUN_00631260 -->|"call"| _rand_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x6312a2` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6312b1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x637a74` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
