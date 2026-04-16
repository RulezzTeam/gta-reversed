# Function: `thunk_FUN_004012d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e3960` |
| **Signature** | `undefined thunk_FUN_004012d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_004012d0` @ `0x4012d0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5e3961\n0x5e3961"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e3961 | 0x5e3961 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4012d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_004012d0["thunk_FUN_004012d0"]
    FUN_00739e60_caller["FUN_00739e60"]
    FUN_00739e60_caller --> thunk_FUN_004012d0
    FUN_00609590_caller["FUN_00609590"]
    FUN_00609590_caller --> thunk_FUN_004012d0
    FUN_005de400_caller["FUN_005de400"]
    FUN_005de400_caller --> thunk_FUN_004012d0
    FUN_00527fa0_caller["FUN_00527fa0"]
    FUN_00527fa0_caller --> thunk_FUN_004012d0
    FUN_0053a067_caller["FUN_0053a067"]
    FUN_0053a067_caller --> thunk_FUN_004012d0
    FUN_004012d0_callee["FUN_004012d0"]
    thunk_FUN_004012d0 -->|"call"| FUN_004012d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00739e60` | `—` | `0x739e60` |
| `FUN_00609590` | `—` | `0x609590` |
| `FUN_005de400` | `—` | `0x5de400` |
| `FUN_00527fa0` | `—` | `0x527fa0` |
| `FUN_0053a067` | `—` | `0x53a067` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004012d0` | `—` | `0x4012d0` | `0x5e3961` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x528f3d` | FUN_00527fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a06d` | FUN_0053a067 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a006` | FUN_00739e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de465` | FUN_005de400 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4545b5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6095a7` | FUN_00609590 | — | UNCONDITIONAL_CALL | Yes | Yes |
