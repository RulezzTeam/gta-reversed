# Function: `thunk_FUN_00408040`

| Property | Value |
| -------- | ----- |
| **Address** | `0x583b40` |
| **Signature** | `undefined thunk_FUN_00408040(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00408040` @ `0x408040` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x408040\n0x583b40"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x408040 | 0x583b40 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x583b45, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00408040["thunk_FUN_00408040"]
    FUN_00585ff0_caller["FUN_00585ff0"]
    FUN_00585ff0_caller --> thunk_FUN_00408040
    FUN_00588050_caller["FUN_00588050"]
    FUN_00588050_caller --> thunk_FUN_00408040
    FUN_00583b45_callee["FUN_00583b45"]
    thunk_FUN_00408040 -->|"call"| FUN_00583b45_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00585ff0` | `—` | `0x585ff0` |
| `FUN_00588050` | `—` | `0x588050` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00583b45` | `—` | `0x583b45` | `0x408050` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x586073` | FUN_00585ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x588339` | FUN_00588050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x588353` | FUN_00588050 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x408040` | FUN_00408040 | thunk_FUN_00408040 | — | UNCONDITIONAL_JUMP | No | Yes |
