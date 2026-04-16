# Function: `FUN_004f51f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f51f0` |
| **Signature** | `undefined FUN_004f51f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x4f51f0\n0x4f51fc"]
    BB1["Block 1\n0x4f520e\n0x4f5223"]
    BB2["Block 2\n0x4f5225\n0x4f5236"]
    BB3["Block 3\n0x4f5242\n0x4f524d"]
    BB4["Block 4\n0x4f524f\n0x4f5251"]
    BB5["Block 5\n0x4f5238\n0x4f5240"]
    BB6["Block 6\n0x4f5257\n0x4f5273"]
    BB7["Block 7\n0x4f529f\n0x4f52ae"]
    BB8["Block 8\n0x4f52b8\n0x4f52c8"]
    BB9["Block 9\n0x4f52b0\n0x4f52b6"]
    BB10["Block 10\n0x4f5275\n0x4f529d"]
    BB11["Block 11\n0x4f52cb\n0x4f52d5"]
    BB12["Block 12\n0x4f52d7\n0x4f52e1"]
    BB13["Block 13\n0x4f52e5\n0x4f52ed"]
    BB14["Block 14\n0x4f52ef\n0x4f52f9"]
    BB15["Block 15\n0x4f52fd\n0x4f5308"]
    BB16["Block 16\n0x4f51fe\n0x4f520b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB16
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f51f0 | 0x4f51fc | 0 | 2 |
| 1 | 0x4f520e | 0x4f5223 | 1 | 2 |
| 2 | 0x4f5225 | 0x4f5236 | 1 | 2 |
| 3 | 0x4f5242 | 0x4f524d | 2 | 2 |
| 4 | 0x4f524f | 0x4f5251 | 1 | 1 |
| 5 | 0x4f5238 | 0x4f5240 | 1 | 1 |
| 6 | 0x4f5257 | 0x4f5273 | 3 | 2 |
| 7 | 0x4f529f | 0x4f52ae | 1 | 2 |
| 8 | 0x4f52b8 | 0x4f52c8 | 1 | 1 |
| 9 | 0x4f52b0 | 0x4f52b6 | 1 | 1 |
| 10 | 0x4f5275 | 0x4f529d | 1 | 1 |
| 11 | 0x4f52cb | 0x4f52d5 | 3 | 2 |
| 12 | 0x4f52d7 | 0x4f52e1 | 1 | 1 |
| 13 | 0x4f52e5 | 0x4f52ed | 2 | 2 |
| 14 | 0x4f52ef | 0x4f52f9 | 1 | 1 |
| 15 | 0x4f52fd | 0x4f5308 | 2 | 0 |
| 16 | 0x4f51fe | 0x4f520b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 7 |
| `in_ECX` | local | 1 |
| `param_1` | param | 10 |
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
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| call_arg | callee: (ram, 0x4d9d90, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_004f51f0["FUN_004f51f0"]
    FUN_004fca10_caller["FUN_004fca10"]
    FUN_004fca10_caller --> FUN_004f51f0
    FUN_004d9d90_callee["FUN_004d9d90"]
    FUN_004f51f0 -->|"call"| FUN_004d9d90_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004f51f0 -->|"call"| FUN_004d9e50_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004f51f0 -->|"call"| FUN_004d9e50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004fca10` | `—` | `0x4fca10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d9d90` | `—` | `0x4d9d90` | `0x4f5281` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4f528f` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4f52bd` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fca7a` | FUN_004fca10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fcb62` | FUN_004fca10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fccaa` | FUN_004fca10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fcdbf` | FUN_004fca10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fce99` | FUN_004fca10 | — | UNCONDITIONAL_CALL | Yes | Yes |
