# Function: `FUN_0052fe10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52fe10` |
| **Signature** | `undefined FUN_0052fe10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x52fe10\n0x52fe18"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52fe10 | 0x52fe18 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4012a6, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0052fe10["FUN_0052fe10"]
    FUN_00531e20_caller["FUN_00531e20"]
    FUN_00531e20_caller --> FUN_0052fe10
    FUN_005303d0_caller["FUN_005303d0"]
    FUN_005303d0_caller --> FUN_0052fe10
    FUN_00531e90_caller["FUN_00531e90"]
    FUN_00531e90_caller --> FUN_0052fe10
    FUN_004012a6_callee["FUN_004012a6"]
    FUN_0052fe10 -->|"call"| FUN_004012a6_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00531e20` | `—` | `0x531e20` |
| `FUN_005303d0` | `—` | `0x5303d0` |
| `FUN_00531e90` | `—` | `0x531e90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004012a6` | `—` | `0x4012a6` | `0x52fe18` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x530435` | FUN_005303d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530445` | FUN_005303d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531e77` | FUN_00531e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531eca` | FUN_00531e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
