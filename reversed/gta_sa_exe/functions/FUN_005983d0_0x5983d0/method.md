# Function: `FUN_005983d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5983d0` |
| **Signature** | `undefined FUN_005983d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5983d0\n0x5983dc"]
    BB1["Block 1\n0x5983dc\n0x5983dc"]
    BB2["Block 2\n0x5983e2\n0x5983e4"]
    BB3["Block 3\n0x5983e7\n0x5983eb"]
    BB4["Block 4\n0x5983ed\n0x5983fb"]
    BB5["Block 5\n0x598416\n0x59841e"]
    BB6["Block 6\n0x5983fd\n0x598404"]
    BB7["Block 7\n0x598406\n0x59840b"]
    BB8["Block 8\n0x59840d\n0x598413"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB3
    BB7 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5983d0 | 0x5983dc | 0 | 1 |
| 1 | 0x5983dc | 0x5983dc | 2 | 2 |
| 2 | 0x5983e2 | 0x5983e4 | 1 | 1 |
| 3 | 0x5983e7 | 0x5983eb | 2 | 2 |
| 4 | 0x5983ed | 0x5983fb | 1 | 2 |
| 5 | 0x598416 | 0x59841e | 1 | 0 |
| 6 | 0x5983fd | 0x598404 | 2 | 2 |
| 7 | 0x598406 | 0x59840b | 1 | 1 |
| 8 | 0x59840d | 0x598413 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar1` | local | 3 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5913e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005983d0["FUN_005983d0"]
    FUN_0066efa0_caller["FUN_0066efa0"]
    FUN_0066efa0_caller --> FUN_005983d0
    FUN_005913e0_callee["FUN_005913e0"]
    FUN_005983d0 -->|"call"| FUN_005913e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0066efa0` | `—` | `0x66efa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005913e0` | `—` | `0x5913e0` | `0x5983f4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x66f330` | FUN_0066efa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
