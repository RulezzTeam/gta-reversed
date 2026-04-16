# Function: `FUN_004f5310`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f5310` |
| **Signature** | `undefined FUN_004f5310(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x4f5310\n0x4f531c"]
    BB1["Block 1\n0x4f5328\n0x4f533d"]
    BB2["Block 2\n0x4f533f\n0x4f5350"]
    BB3["Block 3\n0x4f535c\n0x4f5367"]
    BB4["Block 4\n0x4f5369\n0x4f536b"]
    BB5["Block 5\n0x4f5352\n0x4f535a"]
    BB6["Block 6\n0x4f5371\n0x4f538d"]
    BB7["Block 7\n0x4f53a5\n0x4f53a5"]
    BB8["Block 8\n0x4f538f\n0x4f53a3"]
    BB9["Block 9\n0x4f53ab\n0x4f53b5"]
    BB10["Block 10\n0x4f53b7\n0x4f53c1"]
    BB11["Block 11\n0x4f53c5\n0x4f53ca"]
    BB12["Block 12\n0x4f531e\n0x4f5325"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB12
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f5310 | 0x4f531c | 0 | 2 |
| 1 | 0x4f5328 | 0x4f533d | 1 | 2 |
| 2 | 0x4f533f | 0x4f5350 | 1 | 2 |
| 3 | 0x4f535c | 0x4f5367 | 2 | 2 |
| 4 | 0x4f5369 | 0x4f536b | 1 | 1 |
| 5 | 0x4f5352 | 0x4f535a | 1 | 1 |
| 6 | 0x4f5371 | 0x4f538d | 3 | 2 |
| 7 | 0x4f53a5 | 0x4f53a5 | 1 | 1 |
| 8 | 0x4f538f | 0x4f53a3 | 1 | 1 |
| 9 | 0x4f53ab | 0x4f53b5 | 2 | 2 |
| 10 | 0x4f53b7 | 0x4f53c1 | 1 | 1 |
| 11 | 0x4f53c5 | 0x4f53ca | 2 | 0 |
| 12 | 0x4f531e | 0x4f5325 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 8 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| call_arg | callee: (ram, 0x4d9d90, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_004f5310["FUN_004f5310"]
    FUN_004fca10_caller["FUN_004fca10"]
    FUN_004fca10_caller --> FUN_004f5310
    FUN_004d9d90_callee["FUN_004d9d90"]
    FUN_004f5310 -->|"call"| FUN_004d9d90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004fca10` | `—` | `0x4fca10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d9d90` | `—` | `0x4d9d90` | `0x4f539b` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fca8d` | FUN_004fca10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fcb75` | FUN_004fca10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fccbd` | FUN_004fca10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fcdd2` | FUN_004fca10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fcea6` | FUN_004fca10 | — | UNCONDITIONAL_CALL | Yes | Yes |
