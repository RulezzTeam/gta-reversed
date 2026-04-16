# Function: `FUN_00573ae0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x573ae0` |
| **Signature** | `undefined FUN_00573ae0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x573ae0\n0x573afc"]
    BB1["Block 1\n0x573c4a\n0x573c4b"]
    BB2["Block 2\n0x573bf8\n0x573c43"]
    BB3["Block 3\n0x573c49\n0x573c4b"]
    BB4["Block 4\n0x573b77\n0x573bf5"]
    BB5["Block 5\n0x573b03\n0x573b72"]
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x573ae0 | 0x573afc | 0 | 5 |
| 1 | 0x573c4a | 0x573c4b | 1 | 0 |
| 2 | 0x573bf8 | 0x573c43 | 1 | 1 |
| 3 | 0x573c49 | 0x573c4b | 2 | 0 |
| 4 | 0x573b77 | 0x573bf5 | 1 | 0 |
| 5 | 0x573b03 | 0x573b72 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x506de0, 8) |
| call_arg | callee: (ram, 0x506e10, 8) |
| call_arg | callee: (ram, 0x506f90, 8) |
| call_arg | callee: (ram, 0x506f80, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x49ea40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x747200, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00573ae0["FUN_00573ae0"]
    FUN_0057cd50_caller["FUN_0057cd50"]
    FUN_0057cd50_caller --> FUN_00573ae0
    FUN_0057c8f0_caller["FUN_0057c8f0"]
    FUN_0057c8f0_caller --> FUN_00573ae0
    FUN_00574350_caller["FUN_00574350"]
    FUN_00574350_caller --> FUN_00573ae0
    FUN_00506de0_callee["FUN_00506de0"]
    FUN_00573ae0 -->|"call"| FUN_00506de0_callee
    FUN_00506e10_callee["FUN_00506e10"]
    FUN_00573ae0 -->|"call"| FUN_00506e10_callee
    FUN_00506f90_callee["FUN_00506f90"]
    FUN_00573ae0 -->|"call"| FUN_00506f90_callee
    FUN_00506f80_callee["FUN_00506f80"]
    FUN_00573ae0 -->|"call"| FUN_00506f80_callee
    FUN_0049ea40_callee["FUN_0049ea40"]
    FUN_00573ae0 -->|"call"| FUN_0049ea40_callee
    FUN_00747200_callee["FUN_00747200"]
    FUN_00573ae0 -->|"call"| FUN_00747200_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057cd50` | `—` | `0x57cd50` |
| `FUN_0057c8f0` | `—` | `0x57c8f0` |
| `FUN_00574350` | `—` | `0x574350` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00506de0` | `—` | `0x506de0` | `0x573b35` | No | No |  |
| `FUN_00506e10` | `—` | `0x506e10` | `0x573b48` | No | No |  |
| `FUN_00506f90` | `—` | `0x506f90` | `0x573b5a` | No | No |  |
| `FUN_00506f80` | `—` | `0x506f80` | `0x573b72` | No | No |  |
| `FUN_0049ea40` | `—` | `0x49ea40` | `0x573b7e` | No | No |  |
| `FUN_00747200` | `—` | `0x747200` | `0x573b9a` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57ccb8` | FUN_0057c8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ccc1` | FUN_0057c8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ccca` | FUN_0057c8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ccd3` | FUN_0057c8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5743b0` | FUN_00574350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5743b9` | FUN_00574350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574435` | FUN_00574350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57443e` | FUN_00574350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d273` | FUN_0057cd50 | — | UNCONDITIONAL_CALL | Yes | Yes |
