# Function: `FUN_004556c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4556c0` |
| **Signature** | `undefined FUN_004556c0(void)` |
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
    BB0["Block 0\n0x4556c0\n0x4556c5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4556c0 | 0x4556c5 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4020bb, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004556c0["FUN_004556c0"]
    FUN_01562550_caller["FUN_01562550"]
    FUN_01562550_caller --> FUN_004556c0
    FUN_004573d0_caller["FUN_004573d0"]
    FUN_004573d0_caller --> FUN_004556c0
    FUN_004563a0_caller["FUN_004563a0"]
    FUN_004563a0_caller --> FUN_004556c0
    FUN_00458724_caller["FUN_00458724"]
    FUN_00458724_caller --> FUN_004556c0
    FUN_00456d30_caller["FUN_00456d30"]
    FUN_00456d30_caller --> FUN_004556c0
    FUN_00457410_caller["FUN_00457410"]
    FUN_00457410_caller --> FUN_004556c0
    FUN_004020bb_callee["FUN_004020bb"]
    FUN_004556c0 -->|"call"| FUN_004020bb_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01562550` | `—` | `0x1562550` |
| `FUN_004573d0` | `—` | `0x4573d0` |
| `FUN_004563a0` | `—` | `0x4563a0` |
| `FUN_00458724` | `—` | `0x458724` |
| `FUN_00456d30` | `—` | `0x456d30` |
| `FUN_00457410` | `—` | `0x457410` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004020bb` | `—` | `0x4020bb` | `0x4556c5` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x456dc5` | FUN_00456d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45642e` | FUN_004563a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4573fc` | FUN_004573d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45872d` | FUN_00458724 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45804a` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458066` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4581f3` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45823f` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45847f` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4586e0` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1562620` | FUN_01562550 | — | UNCONDITIONAL_CALL | Yes | Yes |
