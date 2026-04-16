# Function: `FUN_0145c034`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145c034` |
| **Signature** | `undefined FUN_0145c034(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x145c034\n0x145c034"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145c034 | 0x145c034 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x8504568d, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145c034["FUN_0145c034"]
    FUN_014599cc_caller["FUN_014599cc"]
    FUN_014599cc_caller --> FUN_0145c034
    FUN_01465ccc_caller["FUN_01465ccc"]
    FUN_01465ccc_caller --> FUN_0145c034
    None_callee[""]
    FUN_0145c034 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014599cc` | `—` | `0x14599cc` |
| `FUN_01465ccc` | `—` | `0x1465ccc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x8504568d, 4)` | `—` | `(const, 0x8504568d, 4)` | `0x145c034` | Yes | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1459c34` | FUN_014599cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459cf0` | FUN_014599cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459d5e` | FUN_014599cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1465db2` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1465e6b` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1465f0c` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1465fbe` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466070` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466122` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14661d4` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466286` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466338` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14663ea` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146649c` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146654e` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466600` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x41d1cc` | FUN_0041d0e0 | FUN_0145c034 | — | INDIRECTION | No | Yes |
