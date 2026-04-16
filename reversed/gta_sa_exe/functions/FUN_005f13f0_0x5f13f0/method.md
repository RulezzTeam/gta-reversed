# Function: `FUN_005f13f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f13f0` |
| **Signature** | `undefined FUN_005f13f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5f13f0\n0x5f13fd"]
    BB1["Block 1\n0x5f1442\n0x5f1445"]
    BB2["Block 2\n0x5f13ff\n0x5f1402"]
    BB3["Block 3\n0x5f1405\n0x5f143d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f13f0 | 0x5f13fd | 0 | 2 |
| 1 | 0x5f1442 | 0x5f1445 | 1 | 1 |
| 2 | 0x5f13ff | 0x5f1402 | 1 | 1 |
| 3 | 0x5f1405 | 0x5f143d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005f13f0["FUN_005f13f0"]
    FUN_0061cba0_caller["FUN_0061cba0"]
    FUN_0061cba0_caller --> FUN_005f13f0
    None_callee[""]
    FUN_005f13f0 -->|"call"| None_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005f13f0 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0061cba0` | `—` | `0x61cba0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x5f1416` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5f143d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61cd14` | FUN_0061cba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
