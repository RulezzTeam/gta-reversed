# Function: `FUN_00769294`

| Property | Value |
| -------- | ----- |
| **Address** | `0x769294` |
| **Signature** | `undefined FUN_00769294(void)` |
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
    BB0["Block 0\n0x769294\n0x76929b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x769294 | 0x76929b | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x781a87, 8) |
| call_arg | callee: (ram, 0x8d7540, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00769294["FUN_00769294"]
    FUN_00781a87_callee["FUN_00781a87"]
    FUN_00769294 -->|"call"| FUN_00781a87_callee
    None_callee[""]
    FUN_00769294 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00781a87` | `—` | `0x781a87` | `0x769296` | No | No |  |
| `(ram, 0x8d7540, 4)` | `—` | `(ram, 0x8d7540, 4)` | `0x76929b` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7692a1` | thunk_FUN_00769294 | — | COMPUTED_JUMP | No | Yes |
| `0x76929b` | FUN_00769294 | — | COMPUTED_JUMP | No | Yes |
