# Function: `FUN_00610420`

| Property | Value |
| -------- | ----- |
| **Address** | `0x610420` |
| **Signature** | `undefined FUN_00610420(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x610420\n0x61047c"]
    BB1["Block 1\n0x610480\n0x61048a"]
    BB2["Block 2\n0x61048c\n0x61048f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x610420 | 0x61047c | 0 | 2 |
| 1 | 0x610480 | 0x61048a | 2 | 2 |
| 2 | 0x61048c | 0x61048f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar2` | local | 4 |
| `pbVar4` | local | 3 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00610420["FUN_00610420"]
    FUN_0040eb70_caller["FUN_0040eb70"]
    FUN_0040eb70_caller --> FUN_00610420
    FUN_01563b30_caller["FUN_01563b30"]
    FUN_01563b30_caller --> FUN_00610420
    _rand_callee["_rand"]
    FUN_00610420 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00610420 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040eb70` | `—` | `0x40eb70` |
| `FUN_01563b30` | `—` | `0x1563b30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x610423` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x610441` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40ed01` | FUN_0040eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1563cb5` | FUN_01563b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b4c5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
