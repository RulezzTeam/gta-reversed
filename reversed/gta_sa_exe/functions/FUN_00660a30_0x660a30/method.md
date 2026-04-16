# Function: `FUN_00660a30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x660a30` |
| **Signature** | `undefined FUN_00660a30(void)` |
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
    BB0["Block 0\n0x660a30\n0x660a32"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x660a30 | 0x660a32 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x407415, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00660a30["FUN_00660a30"]
    FUN_00696f90_caller["FUN_00696f90"]
    FUN_00696f90_caller --> FUN_00660a30
    FUN_00625e76_caller["FUN_00625e76"]
    FUN_00625e76_caller --> FUN_00660a30
    FUN_005fa820_caller["FUN_005fa820"]
    FUN_005fa820_caller --> FUN_00660a30
    FUN_004bb050_caller["FUN_004bb050"]
    FUN_004bb050_caller --> FUN_00660a30
    FUN_00662140_caller["FUN_00662140"]
    FUN_00662140_caller --> FUN_00660a30
    FUN_00407415_callee["FUN_00407415"]
    FUN_00660a30 -->|"call"| FUN_00407415_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00696f90` | `—` | `0x696f90` |
| `FUN_00625e76` | `—` | `0x625e76` |
| `FUN_005fa820` | `—` | `0x5fa820` |
| `FUN_004bb050` | `—` | `0x4bb050` |
| `FUN_00662140` | `—` | `0x662140` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00407415` | `—` | `0x407415` | `0x660a32` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bb097` | FUN_004bb050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fa883` | FUN_005fa820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626235` | FUN_00625e76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662183` | FUN_00662140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69713a` | FUN_00696f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x666050` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47bc3d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
