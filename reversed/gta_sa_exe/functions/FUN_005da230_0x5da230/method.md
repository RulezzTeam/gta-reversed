# Function: `FUN_005da230`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5da230` |
| **Signature** | `undefined FUN_005da230(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x5da230\n0x5da247"]
    BB1["Block 1\n0x5da249\n0x5da258"]
    BB2["Block 2\n0x5da2ec\n0x5da2ee"]
    BB3["Block 3\n0x5da25e\n0x5da276"]
    BB4["Block 4\n0x5da279\n0x5da27b"]
    BB5["Block 5\n0x5da27d\n0x5da283"]
    BB6["Block 6\n0x5da2da\n0x5da2da"]
    BB7["Block 7\n0x5da285\n0x5da287"]
    BB8["Block 8\n0x5da289\n0x5da292"]
    BB9["Block 9\n0x5da295\n0x5da29a"]
    BB10["Block 10\n0x5da29c\n0x5da2b9"]
    BB11["Block 11\n0x5da2bb\n0x5da2d8"]
    BB12["Block 12\n0x5da2dd\n0x5da2e2"]
    BB13["Block 13\n0x5da2e4\n0x5da2e8"]
    BB14["Block 14\n0x5da2ec\n0x5da2ee"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB14
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB12
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5da230 | 0x5da247 | 0 | 2 |
| 1 | 0x5da249 | 0x5da258 | 1 | 2 |
| 2 | 0x5da2ec | 0x5da2ee | 1 | 0 |
| 3 | 0x5da25e | 0x5da276 | 1 | 1 |
| 4 | 0x5da279 | 0x5da27b | 2 | 2 |
| 5 | 0x5da27d | 0x5da283 | 1 | 2 |
| 6 | 0x5da2da | 0x5da2da | 1 | 1 |
| 7 | 0x5da285 | 0x5da287 | 1 | 2 |
| 8 | 0x5da289 | 0x5da292 | 1 | 1 |
| 9 | 0x5da295 | 0x5da29a | 2 | 2 |
| 10 | 0x5da29c | 0x5da2b9 | 1 | 2 |
| 11 | 0x5da2bb | 0x5da2d8 | 2 | 1 |
| 12 | 0x5da2dd | 0x5da2e2 | 3 | 2 |
| 13 | 0x5da2e4 | 0x5da2e8 | 1 | 1 |
| 14 | 0x5da2ec | 0x5da2ee | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar1` | local | 1 |
| `puVar2` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d9110, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5d9180, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005da230["FUN_005da230"]
    FUN_005da560_caller["FUN_005da560"]
    FUN_005da560_caller --> FUN_005da230
    FUN_005d9110_callee["FUN_005d9110"]
    FUN_005da230 -->|"call"| FUN_005d9110_callee
    FUN_005d9180_callee["FUN_005d9180"]
    FUN_005da230 -->|"call"| FUN_005d9180_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005da560` | `—` | `0x5da560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d9110` | `—` | `0x5d9110` | `0x5da24f` | No | No |  |
| `FUN_005d9180` | `—` | `0x5d9180` | `0x5da2c2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5da57d` | FUN_005da560 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8d12c4` | — | FUN_005da230 | — | READ | Yes | Yes |
