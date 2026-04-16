# Function: `FUN_006bea10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bea10` |
| **Signature** | `undefined FUN_006bea10(void)` |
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
    BB0["Block 0\n0x6bea10\n0x6bea1a"]
    BB1["Block 1\n0x6bea20\n0x6bea6e"]
    BB2["Block 2\n0x6bea7a\n0x6bea82"]
    BB3["Block 3\n0x6bea70\n0x6bea84"]
    BB4["Block 4\n0x6bea87\n0x6beb15"]
    BB5["Block 5\n0x6beb18\n0x6beb19"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bea10 | 0x6bea1a | 0 | 2 |
| 1 | 0x6bea20 | 0x6bea6e | 1 | 2 |
| 2 | 0x6bea7a | 0x6bea82 | 1 | 1 |
| 3 | 0x6bea70 | 0x6bea84 | 1 | 1 |
| 4 | 0x6bea87 | 0x6beb15 | 2 | 1 |
| 5 | 0x6beb18 | 0x6beb19 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar2` | local | 3 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `puVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7322f0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x50a9f0, 8) |
| call_arg | callee: (ram, 0x6d1c80, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6d2330, 8) |
| call_arg | callee: (ram, 0x736a50, 8) |
| call_arg | callee: (ram, 0x43df20, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006bea10["FUN_006bea10"]
    FUN_007322f0_callee["FUN_007322f0"]
    FUN_006bea10 -->|"call"| FUN_007322f0_callee
    FUN_0050a9f0_callee["FUN_0050a9f0"]
    FUN_006bea10 -->|"call"| FUN_0050a9f0_callee
    FUN_006d1c80_callee["FUN_006d1c80"]
    FUN_006bea10 -->|"call"| FUN_006d1c80_callee
    FUN_006d2330_callee["FUN_006d2330"]
    FUN_006bea10 -->|"call"| FUN_006d2330_callee
    FUN_00736a50_callee["FUN_00736a50"]
    FUN_006bea10 -->|"call"| FUN_00736a50_callee
    FUN_0043df20_callee["FUN_0043df20"]
    FUN_006bea10 -->|"call"| FUN_0043df20_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007322f0` | `—` | `0x7322f0` | `0x6bea4b` | No | No |  |
| `FUN_0050a9f0` | `—` | `0x50a9f0` | `0x6bea9c` | No | No |  |
| `FUN_006d1c80` | `—` | `0x6d1c80` | `0x6beaa3` | No | No |  |
| `FUN_006d2330` | `—` | `0x6d2330` | `0x6beac9` | No | No |  |
| `FUN_00736a50` | `—` | `0x736a50` | `0x6beb08` | No | No |  |
| `FUN_0043df20` | `—` | `0x43df20` | `0x6beb10` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x871404` | — | — | DATA | No | Yes |
