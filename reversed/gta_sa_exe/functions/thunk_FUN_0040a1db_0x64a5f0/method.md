# Function: `thunk_FUN_0040a1db`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64a5f0` |
| **Signature** | `undefined thunk_FUN_0040a1db(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0040a1db` @ `0x40a1db` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x64a5f1\n0x64a5f1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64a5f1 | 0x64a5f1 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40a1db, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0040a1db["thunk_FUN_0040a1db"]
    FUN_0040a1db_callee["FUN_0040a1db"]
    thunk_FUN_0040a1db -->|"call"| FUN_0040a1db_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040a1db` | `—` | `0x40a1db` | `0x64a5f1` | No | No |  |

## Reference Graph

**Incoming:** 21 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64a875` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a94a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a990` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64aa50` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ab01` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ab54` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ab7b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64d307` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64d36e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64d387` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64d3d8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64d420` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64d45c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64d479` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64d4e7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64d548` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64d5af` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64d5f5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64d633` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64d69e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64d6b4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
