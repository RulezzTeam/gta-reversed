# Function: `FUN_006d2980`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d2980` |
| **Signature** | `undefined FUN_006d2980(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6d2980\n0x6d2998"]
    BB1["Block 1\n0x6d29b0\n0x6d29b5"]
    BB2["Block 2\n0x6d29b7\n0x6d29bf"]
    BB3["Block 3\n0x6d29c1\n0x6d29c1"]
    BB4["Block 4\n0x6d299a\n0x6d299d"]
    BB5["Block 5\n0x6d29c6\n0x6d29d4"]
    BB6["Block 6\n0x6d299f\n0x6d29af"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d2980 | 0x6d2998 | 0 | 2 |
| 1 | 0x6d29b0 | 0x6d29b5 | 1 | 2 |
| 2 | 0x6d29b7 | 0x6d29bf | 1 | 2 |
| 3 | 0x6d29c1 | 0x6d29c1 | 1 | 1 |
| 4 | 0x6d299a | 0x6d299d | 1 | 2 |
| 5 | 0x6d29c6 | 0x6d29d4 | 4 | 0 |
| 6 | 0x6d299f | 0x6d29af | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 5 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x732b20, 8) |
| call_arg | callee: (ram, 0x732b00, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x732b00, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d2980["FUN_006d2980"]
    FUN_006b1880_caller["FUN_006b1880"]
    FUN_006b1880_caller --> FUN_006d2980
    FUN_006b9250_caller["FUN_006b9250"]
    FUN_006b9250_caller --> FUN_006d2980
    FUN_00732b20_callee["FUN_00732b20"]
    FUN_006d2980 -->|"call"| FUN_00732b20_callee
    FUN_00732b00_callee["FUN_00732b00"]
    FUN_006d2980 -->|"call"| FUN_00732b00_callee
    FUN_00732b00_callee["FUN_00732b00"]
    FUN_006d2980 -->|"call"| FUN_00732b00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b1880` | `—` | `0x6b1880` |
| `FUN_006b9250` | `—` | `0x6b9250` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00732b20` | `—` | `0x732b20` | `0x6d2987` | No | No |  |
| `FUN_00732b00` | `—` | `0x732b00` | `0x6d29a6` | No | No |  |
| `FUN_00732b00` | `—` | `0x732b00` | `0x6d29cb` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b92f5` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b19f2` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f185d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
