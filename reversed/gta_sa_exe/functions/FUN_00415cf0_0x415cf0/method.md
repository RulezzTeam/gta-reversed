# Function: `FUN_00415cf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x415cf0` |
| **Signature** | `undefined FUN_00415cf0(void)` |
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
    BB0["Block 0\n0x415cf0\n0x415cf5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x415cf0 | 0x415cf5 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401349, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00415cf0["FUN_00415cf0"]
    FUN_00419f07_caller["FUN_00419f07"]
    FUN_00419f07_caller --> FUN_00415cf0
    FUN_004181b0_caller["FUN_004181b0"]
    FUN_004181b0_caller --> FUN_00415cf0
    FUN_00401349_callee["FUN_00401349"]
    FUN_00415cf0 -->|"call"| FUN_00401349_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00419f07` | `—` | `0x419f07` |
| `FUN_004181b0` | `—` | `0x4181b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401349` | `—` | `0x401349` | `0x415cf5` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4184b0` | FUN_004181b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4184fc` | FUN_004181b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41a26b` | FUN_00419f07 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41a30a` | FUN_00419f07 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41a3da` | FUN_00419f07 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41a479` | FUN_00419f07 | — | UNCONDITIONAL_CALL | Yes | Yes |
