# Function: `FUN_00645fa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x645fa0` |
| **Signature** | `undefined FUN_00645fa0(void)` |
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
    BB0["Block 0\n0x645fa0\n0x645faf"]
    BB1["Block 1\n0x645fbe\n0x645fc4"]
    BB2["Block 2\n0x645fb6\n0x645fbc"]
    BB3["Block 3\n0x645fce\n0x645fce"]
    BB4["Block 4\n0x645fc6\n0x645fcc"]
    BB5["Block 5\n0x645fd4\n0x645ffe"]
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB5
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x645fa0 | 0x645faf | 0 | 5 |
| 1 | 0x645fbe | 0x645fc4 | 1 | 1 |
| 2 | 0x645fb6 | 0x645fbc | 1 | 1 |
| 3 | 0x645fce | 0x645fce | 1 | 1 |
| 4 | 0x645fc6 | 0x645fcc | 1 | 1 |
| 5 | 0x645fd4 | 0x645ffe | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x6e3b00, 8) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00645fa0["FUN_00645fa0"]
    FUN_0064ad90_caller["FUN_0064ad90"]
    FUN_0064ad90_caller --> FUN_00645fa0
    FUN_006e3b00_callee["FUN_006e3b00"]
    FUN_00645fa0 -->|"call"| FUN_006e3b00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0064ad90` | `—` | `0x64ad90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006e3b00` | `—` | `0x6e3b00` | `0x645ff3` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64ad2c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64d752` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ada2` | FUN_0064ad90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64603d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
