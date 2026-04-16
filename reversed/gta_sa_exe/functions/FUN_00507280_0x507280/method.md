# Function: `FUN_00507280`

| Property | Value |
| -------- | ----- |
| **Address** | `0x507280` |
| **Signature** | `undefined FUN_00507280(void)` |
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
    BB0["Block 0\n0x507280\n0x507285"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x507280 | 0x507285 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d6d40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00507280["FUN_00507280"]
    FUN_004ea010_caller["FUN_004ea010"]
    FUN_004ea010_caller --> FUN_00507280
    FUN_004ea590_caller["FUN_004ea590"]
    FUN_004ea590_caller --> FUN_00507280
    FUN_004d6d40_callee["FUN_004d6d40"]
    FUN_00507280 -->|"call"| FUN_004d6d40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ea010` | `—` | `0x4ea010` |
| `FUN_004ea590` | `—` | `0x4ea590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d6d40` | `—` | `0x4d6d40` | `0x507285` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ea15c` | FUN_004ea010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ea5c3` | FUN_004ea590 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8ac15c` | — | FUN_00507280 | — | DATA | Yes | Yes |
