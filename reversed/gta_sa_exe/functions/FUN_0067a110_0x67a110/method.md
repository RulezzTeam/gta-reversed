# Function: `FUN_0067a110`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67a110` |
| **Signature** | `undefined FUN_0067a110(void)` |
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
    BB0["Block 0\n0x67a110\n0x67a112"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67a110 | 0x67a112 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4039b2, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0067a110["FUN_0067a110"]
    FUN_0067d980_caller["FUN_0067d980"]
    FUN_0067d980_caller --> FUN_0067a110
    FUN_0067d230_caller["FUN_0067d230"]
    FUN_0067d230_caller --> FUN_0067a110
    FUN_00635110_caller["FUN_00635110"]
    FUN_00635110_caller --> FUN_0067a110
    FUN_0067c610_caller["FUN_0067c610"]
    FUN_0067c610_caller --> FUN_0067a110
    FUN_004bf2b0_caller["FUN_004bf2b0"]
    FUN_004bf2b0_caller --> FUN_0067a110
    FUN_004039b2_callee["FUN_004039b2"]
    FUN_0067a110 -->|"call"| FUN_004039b2_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0067d980` | `—` | `0x67d980` |
| `FUN_0067d230` | `—` | `0x67d230` |
| `FUN_00635110` | `—` | `0x635110` |
| `FUN_0067c610` | `—` | `0x67c610` |
| `FUN_004bf2b0` | `—` | `0x4bf2b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004039b2` | `—` | `0x4039b2` | `0x67a112` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bf760` | FUN_004bf2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6351b5` | FUN_00635110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67c663` | FUN_0067c610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67d2f9` | FUN_0067d230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67db1c` | FUN_0067d980 | — | UNCONDITIONAL_CALL | Yes | Yes |
