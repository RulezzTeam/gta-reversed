# Function: `FUN_006d6480`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d6480` |
| **Signature** | `undefined FUN_006d6480(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6d6480\n0x6d648b"]
    BB1["Block 1\n0x6d648d\n0x6d648d"]
    BB2["Block 2\n0x6d6492\n0x6d64a9"]
    BB3["Block 3\n0x6d64ab\n0x6d64ad"]
    BB4["Block 4\n0x6d64b2\n0x6d64eb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d6480 | 0x6d648b | 0 | 2 |
| 1 | 0x6d648d | 0x6d648d | 1 | 1 |
| 2 | 0x6d6492 | 0x6d64a9 | 2 | 2 |
| 3 | 0x6d64ab | 0x6d64ad | 1 | 1 |
| 4 | 0x6d64b2 | 0x6d64eb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d0cf0, 8) |
| call_arg | callee: (ram, 0x6d3db0, 8) |
| call_arg | callee: (ram, 0x6fc7a0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5447b0, 8) |
| call_arg | callee: (ram, 0x4c9800, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d6480["FUN_006d6480"]
    FUN_006c5420_caller["FUN_006c5420"]
    FUN_006c5420_caller --> FUN_006d6480
    FUN_006bd090_caller["FUN_006bd090"]
    FUN_006bd090_caller --> FUN_006d6480
    FUN_006f5570_caller["FUN_006f5570"]
    FUN_006f5570_caller --> FUN_006d6480
    FUN_006aab58_caller["FUN_006aab58"]
    FUN_006aab58_caller --> FUN_006d6480
    FUN_006c94a0_caller["FUN_006c94a0"]
    FUN_006c94a0_caller --> FUN_006d6480
    FUN_006f1180_caller["FUN_006f1180"]
    FUN_006f1180_caller --> FUN_006d6480
    FUN_006c0810_caller["FUN_006c0810"]
    FUN_006c0810_caller --> FUN_006d6480
    FUN_006d0cf0_callee["FUN_006d0cf0"]
    FUN_006d6480 -->|"call"| FUN_006d0cf0_callee
    FUN_006d3db0_callee["FUN_006d3db0"]
    FUN_006d6480 -->|"call"| FUN_006d3db0_callee
    FUN_006fc7a0_callee["FUN_006fc7a0"]
    FUN_006d6480 -->|"call"| FUN_006fc7a0_callee
    FUN_005447b0_callee["FUN_005447b0"]
    FUN_006d6480 -->|"call"| FUN_005447b0_callee
    FUN_004c9800_callee["FUN_004c9800"]
    FUN_006d6480 -->|"call"| FUN_004c9800_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006c5420` | `—` | `0x6c5420` |
| `FUN_006bd090` | `—` | `0x6bd090` |
| `FUN_006f5570` | `—` | `0x6f5570` |
| `FUN_006aab58` | `—` | `0x6aab58` |
| `FUN_006c94a0` | `—` | `0x6c94a0` |
| `FUN_006f1180` | `—` | `0x6f1180` |
| `FUN_006c0810` | `—` | `0x6c0810` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d0cf0` | `—` | `0x6d0cf0` | `0x6d648d` | No | No |  |
| `FUN_006d3db0` | `—` | `0x6d3db0` | `0x6d6494` | No | No |  |
| `FUN_006fc7a0` | `—` | `0x6fc7a0` | `0x6d64ad` | No | No |  |
| `FUN_005447b0` | `—` | `0x5447b0` | `0x6d64c5` | No | No |  |
| `FUN_004c9800` | `—` | `0x4c9800` | `0x6d64e4` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6bd0b1` | FUN_006bd090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0831` | FUN_006c0810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c543d` | FUN_006c5420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c94f6` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aab71` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f119e` | FUN_006f1180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f5573` | FUN_006f5570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x871ec4` | — | — | DATA | No | Yes |
