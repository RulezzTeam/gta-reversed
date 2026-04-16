# Function: `FUN_006d6410`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d6410` |
| **Signature** | `undefined FUN_006d6410(void)` |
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
    BB0["Block 0\n0x6d6410\n0x6d641f"]
    BB1["Block 1\n0x6d6421\n0x6d6440"]
    BB2["Block 2\n0x6d6449\n0x6d6467"]
    BB3["Block 3\n0x6d646a\n0x6d646a"]
    BB4["Block 4\n0x6d646c\n0x6d6472"]
    BB5["Block 5\n0x6d646a\n0x6d646a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d6410 | 0x6d641f | 0 | 2 |
| 1 | 0x6d6421 | 0x6d6440 | 1 | 1 |
| 2 | 0x6d6449 | 0x6d6467 | 2 | 1 |
| 3 | 0x6d646a | 0x6d646a | 2 | 2 |
| 4 | 0x6d646c | 0x6d6472 | 1 | 0 |
| 5 | 0x6d646a | 0x6d646a | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x731a30, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x749b70, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000063, 4) |
| call_arg | callee: (ram, 0x534030, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d6410["FUN_006d6410"]
    FUN_006e2b47_caller["FUN_006e2b47"]
    FUN_006e2b47_caller --> FUN_006d6410
    FUN_00731a30_callee["FUN_00731a30"]
    FUN_006d6410 -->|"call"| FUN_00731a30_callee
    FUN_00749b70_callee["FUN_00749b70"]
    FUN_006d6410 -->|"call"| FUN_00749b70_callee
    FUN_00534030_callee["FUN_00534030"]
    FUN_006d6410 -->|"call"| FUN_00534030_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006e2b47` | `—` | `0x6e2b47` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00731a30` | `—` | `0x731a30` | `0x6d642f` | No | No |  |
| `FUN_00749b70` | `—` | `0x749b70` | `0x6d6454` | No | No |  |
| `FUN_00534030` | `—` | `0x534030` | `0x6d6472` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e2b81` | FUN_006e2b47 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x871140` | — | — | DATA | No | Yes |
| `0x871380` | — | — | DATA | No | Yes |
| `0x871548` | — | — | DATA | No | Yes |
| `0x8716a0` | — | — | DATA | No | Yes |
| `0x8717f8` | — | — | DATA | No | Yes |
| `0x871968` | — | — | DATA | No | Yes |
| `0x871b08` | — | — | DATA | No | Yes |
| `0x871c48` | — | — | DATA | No | Yes |
| `0x871ea0` | — | — | DATA | No | Yes |
| `0x8721c0` | — | — | DATA | No | Yes |
| `0x872390` | — | — | DATA | No | Yes |
