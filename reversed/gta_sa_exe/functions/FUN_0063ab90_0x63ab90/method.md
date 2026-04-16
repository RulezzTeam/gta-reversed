# Function: `FUN_0063ab90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63ab90` |
| **Signature** | `undefined FUN_0063ab90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x63ab90\n0x63abc7"]
    BB1["Block 1\n0x63abc9\n0x63abe1"]
    BB2["Block 2\n0x63abe3\n0x63abf9"]
    BB3["Block 3\n0x63abfc\n0x63abff"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63ab90 | 0x63abc7 | 0 | 2 |
| 1 | 0x63abc9 | 0x63abe1 | 1 | 2 |
| 2 | 0x63abe3 | 0x63abf9 | 1 | 1 |
| 3 | 0x63abfc | 0x63abff | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `pcVar1` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x64e550, 8) |
| call_arg | callee: (ram, 0x6d3000, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x64e550, 8) |
| call_arg | callee: (ram, 0x6d3000, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0063ab90["FUN_0063ab90"]
    FUN_0064e550_callee["FUN_0064e550"]
    FUN_0063ab90 -->|"call"| FUN_0064e550_callee
    FUN_006d3000_callee["FUN_006d3000"]
    FUN_0063ab90 -->|"call"| FUN_006d3000_callee
    FUN_0064e550_callee["FUN_0064e550"]
    FUN_0063ab90 -->|"call"| FUN_0064e550_callee
    FUN_006d3000_callee["FUN_006d3000"]
    FUN_0063ab90 -->|"call"| FUN_006d3000_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0064e550` | `—` | `0x64e550` | `0x63ab9f` | No | No |  |
| `FUN_006d3000` | `—` | `0x6d3000` | `0x63abad` | No | No |  |
| `FUN_0064e550` | `—` | `0x64e550` | `0x63abd0` | No | No |  |
| `FUN_006d3000` | `—` | `0x6d3000` | `0x63abeb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63f26b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
