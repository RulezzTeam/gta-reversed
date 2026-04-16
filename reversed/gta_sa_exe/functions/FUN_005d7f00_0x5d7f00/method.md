# Function: `FUN_005d7f00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d7f00` |
| **Signature** | `undefined FUN_005d7f00(void)` |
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
    BB0["Block 0\n0x5d7f00\n0x5d7f14"]
    BB1["Block 1\n0x5d7f16\n0x5d7f1b"]
    BB2["Block 2\n0x5d7f29\n0x5d7f34"]
    BB3["Block 3\n0x5d7f1d\n0x5d7f28"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d7f00 | 0x5d7f14 | 0 | 2 |
| 1 | 0x5d7f16 | 0x5d7f1b | 1 | 2 |
| 2 | 0x5d7f29 | 0x5d7f34 | 2 | 0 |
| 3 | 0x5d7f1d | 0x5d7f28 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d6e90, 8) |
| call_arg | callee: (ram, 0x5d71c0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5d7e50, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005d7f00["FUN_005d7f00"]
    FUN_004c4360_caller["FUN_004c4360"]
    FUN_004c4360_caller --> FUN_005d7f00
    FUN_004c4f30_caller["FUN_004c4f30"]
    FUN_004c4f30_caller --> FUN_005d7f00
    FUN_004c48d0_caller["FUN_004c48d0"]
    FUN_004c48d0_caller --> FUN_005d7f00
    FUN_005d6e90_callee["FUN_005d6e90"]
    FUN_005d7f00 -->|"call"| FUN_005d6e90_callee
    FUN_005d71c0_callee["FUN_005d71c0"]
    FUN_005d7f00 -->|"call"| FUN_005d71c0_callee
    FUN_005d7e50_callee["FUN_005d7e50"]
    FUN_005d7f00 -->|"call"| FUN_005d7e50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c4360` | `—` | `0x4c4360` |
| `FUN_004c4f30` | `—` | `0x4c4f30` |
| `FUN_004c48d0` | `—` | `0x4c48d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d6e90` | `—` | `0x5d6e90` | `0x5d7f0a` | No | No |  |
| `FUN_005d71c0` | `—` | `0x5d71c0` | `0x5d7f1e` | No | No |  |
| `FUN_005d7e50` | `—` | `0x5d7e50` | `0x5d7f2a` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c43da` | FUN_004c4360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4f43` | FUN_004c4f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c48e6` | FUN_004c48d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
