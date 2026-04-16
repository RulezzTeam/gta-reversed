# Function: `FUN_004f53d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f53d0` |
| **Signature** | `undefined FUN_004f53d0(void)` |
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
    BB0["Block 0\n0x4f53d0\n0x4f53f6"]
    BB1["Block 1\n0x4f53f8\n0x4f5409"]
    BB2["Block 2\n0x4f5415\n0x4f5420"]
    BB3["Block 3\n0x4f5422\n0x4f5424"]
    BB4["Block 4\n0x4f540b\n0x4f5413"]
    BB5["Block 5\n0x4f542a\n0x4f5446"]
    BB6["Block 6\n0x4f548b\n0x4f54a4"]
    BB7["Block 7\n0x4f5448\n0x4f5457"]
    BB8["Block 8\n0x4f5461\n0x4f5489"]
    BB9["Block 9\n0x4f5459\n0x4f545f"]
    BB10["Block 10\n0x4f54a7\n0x4f54b1"]
    BB11["Block 11\n0x4f54b3\n0x4f54bd"]
    BB12["Block 12\n0x4f54c1\n0x4f54c9"]
    BB13["Block 13\n0x4f54cb\n0x4f54d5"]
    BB14["Block 14\n0x4f54d9\n0x4f54e4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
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
| 0 | 0x4f53d0 | 0x4f53f6 | 0 | 2 |
| 1 | 0x4f53f8 | 0x4f5409 | 1 | 2 |
| 2 | 0x4f5415 | 0x4f5420 | 2 | 2 |
| 3 | 0x4f5422 | 0x4f5424 | 1 | 1 |
| 4 | 0x4f540b | 0x4f5413 | 1 | 1 |
| 5 | 0x4f542a | 0x4f5446 | 3 | 2 |
| 6 | 0x4f548b | 0x4f54a4 | 1 | 1 |
| 7 | 0x4f5448 | 0x4f5457 | 1 | 2 |
| 8 | 0x4f5461 | 0x4f5489 | 1 | 1 |
| 9 | 0x4f5459 | 0x4f545f | 1 | 1 |
| 10 | 0x4f54a7 | 0x4f54b1 | 3 | 2 |
| 11 | 0x4f54b3 | 0x4f54bd | 1 | 1 |
| 12 | 0x4f54c1 | 0x4f54c9 | 2 | 2 |
| 13 | 0x4f54cb | 0x4f54d5 | 1 | 1 |
| 14 | 0x4f54d9 | 0x4f54e4 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 4 |
| `fVar2` | local | 7 |
| `in_ECX` | local | 1 |
| `param_1` | param | 6 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d9d90, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_004f53d0["FUN_004f53d0"]
    FUN_004fca10_caller["FUN_004fca10"]
    FUN_004fca10_caller --> FUN_004f53d0
    FUN_004d9d90_callee["FUN_004d9d90"]
    FUN_004f53d0 -->|"call"| FUN_004d9d90_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004f53d0 -->|"call"| FUN_004d9e50_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004f53d0 -->|"call"| FUN_004d9e50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004fca10` | `—` | `0x4fca10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d9d90` | `—` | `0x4d9d90` | `0x4f546d` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4f547b` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4f5499` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fcafe` | FUN_004fca10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fcbaa` | FUN_004fca10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fcc62` | FUN_004fca10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fcd26` | FUN_004fca10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fcefc` | FUN_004fca10 | — | UNCONDITIONAL_CALL | Yes | Yes |
