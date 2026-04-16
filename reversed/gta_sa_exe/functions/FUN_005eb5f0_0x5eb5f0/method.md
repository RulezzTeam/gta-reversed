# Function: `FUN_005eb5f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5eb5f0` |
| **Signature** | `undefined FUN_005eb5f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5eb5f0\n0x5eb5fc"]
    BB1["Block 1\n0x5eb602\n0x5eb607"]
    BB2["Block 2\n0x5eb5fe\n0x5eb600"]
    BB3["Block 3\n0x5eb60a\n0x5eb60e"]
    BB4["Block 4\n0x5eb615\n0x5eb61e"]
    BB5["Block 5\n0x5eb620\n0x5eb620"]
    BB6["Block 6\n0x5eb625\n0x5eb628"]
    BB7["Block 7\n0x5eb62b\n0x5eb630"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5eb5f0 | 0x5eb5fc | 0 | 2 |
| 1 | 0x5eb602 | 0x5eb607 | 1 | 1 |
| 2 | 0x5eb5fe | 0x5eb600 | 1 | 1 |
| 3 | 0x5eb60a | 0x5eb60e | 2 | 2 |
| 4 | 0x5eb615 | 0x5eb61e | 2 | 2 |
| 5 | 0x5eb620 | 0x5eb620 | 1 | 1 |
| 6 | 0x5eb625 | 0x5eb628 | 2 | 2 |
| 7 | 0x5eb62b | 0x5eb630 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5eaf60, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005eb5f0["FUN_005eb5f0"]
    FUN_005eaf60_callee["FUN_005eaf60"]
    FUN_005eb5f0 -->|"call"| FUN_005eaf60_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005eaf60` | `—` | `0x5eaf60` | `0x5eb620` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5eba4a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eba57` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eba64` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eba71` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eba7e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eba8b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eba98` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ebaa5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ebab5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ebac5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
