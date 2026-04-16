# Function: `FUN_005d3d60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d3d60` |
| **Signature** | `undefined FUN_005d3d60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5d3d60\n0x5d3d79"]
    BB1["Block 1\n0x5d3d7b\n0x5d3d7c"]
    BB2["Block 2\n0x5d3d81\n0x5d3d97"]
    BB3["Block 3\n0x5d3d9a\n0x5d3d9d"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d3d60 | 0x5d3d79 | 0 | 2 |
| 1 | 0x5d3d7b | 0x5d3d7c | 1 | 1 |
| 2 | 0x5d3d81 | 0x5d3d97 | 2 | 2 |
| 3 | 0x5d3d9a | 0x5d3d9d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puVar2` | local | 3 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d3d60["FUN_005d3d60"]
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3d60 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3d60 -->|"call"| FUN_005d1270_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d3d68` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d3d84` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d1575` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
