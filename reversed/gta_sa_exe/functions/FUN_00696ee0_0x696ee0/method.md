# Function: `FUN_00696ee0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x696ee0` |
| **Signature** | `undefined FUN_00696ee0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x696ee0\n0x696eee"]
    BB1["Block 1\n0x696ef5\n0x696ef5"]
    BB2["Block 2\n0x696ef0\n0x696ef3"]
    BB3["Block 3\n0x696ef8\n0x696f01"]
    BB4["Block 4\n0x696f08\n0x696f08"]
    BB5["Block 5\n0x696f03\n0x696f06"]
    BB6["Block 6\n0x696f0b\n0x696f4d"]
    BB7["Block 7\n0x696f54\n0x696f54"]
    BB8["Block 8\n0x696f4f\n0x696f52"]
    BB9["Block 9\n0x696f57\n0x696f8c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x696ee0 | 0x696eee | 0 | 2 |
| 1 | 0x696ef5 | 0x696ef5 | 1 | 1 |
| 2 | 0x696ef0 | 0x696ef3 | 1 | 1 |
| 3 | 0x696ef8 | 0x696f01 | 2 | 2 |
| 4 | 0x696f08 | 0x696f08 | 1 | 1 |
| 5 | 0x696f03 | 0x696f06 | 1 | 1 |
| 6 | 0x696f0b | 0x696f4d | 2 | 2 |
| 7 | 0x696f54 | 0x696f54 | 1 | 1 |
| 8 | 0x696f4f | 0x696f52 | 1 | 1 |
| 9 | 0x696f57 | 0x696f8c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `iVar7` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar8` | local | 3 |
| `pfVar9` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59c910, 8) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00696ee0["FUN_00696ee0"]
    FUN_00696f90_caller["FUN_00696f90"]
    FUN_00696f90_caller --> FUN_00696ee0
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00696ee0 -->|"call"| FUN_0059c910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00696f90` | `—` | `0x696f90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c910` | `—` | `0x59c910` | `0x696f29` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69714c` | FUN_00696f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x697a9d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
