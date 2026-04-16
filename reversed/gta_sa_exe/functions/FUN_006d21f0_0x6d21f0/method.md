# Function: `FUN_006d21f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d21f0` |
| **Signature** | `undefined FUN_006d21f0(void)` |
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
    BB0["Block 0\n0x6d21f0\n0x6d21fe"]
    BB1["Block 1\n0x6d2200\n0x6d2205"]
    BB2["Block 2\n0x6d2207\n0x6d2225"]
    BB3["Block 3\n0x6d223f\n0x6d2246"]
    BB4["Block 4\n0x6d224d\n0x6d224f"]
    BB5["Block 5\n0x6d2227\n0x6d223e"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d21f0 | 0x6d21fe | 0 | 2 |
| 1 | 0x6d2200 | 0x6d2205 | 1 | 2 |
| 2 | 0x6d2207 | 0x6d2225 | 1 | 2 |
| 3 | 0x6d223f | 0x6d2246 | 1 | 1 |
| 4 | 0x6d224d | 0x6d224f | 3 | 0 |
| 5 | 0x6d2227 | 0x6d223e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `sVar2` | local | 1 |
| `uVar1` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d21f0["FUN_006d21f0"]
    FUN_006b1880_caller["FUN_006b1880"]
    FUN_006b1880_caller --> FUN_006d21f0
    FUN_006b9250_caller["FUN_006b9250"]
    FUN_006b9250_caller --> FUN_006d21f0
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006d21f0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006d21f0 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b1880` | `—` | `0x6b1880` |
| `FUN_006b9250` | `—` | `0x6b9250` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6d221b` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6d223f` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b92e7` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b19eb` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1864` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
