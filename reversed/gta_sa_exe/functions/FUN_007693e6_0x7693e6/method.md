# Function: `FUN_007693e6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7693e6` |
| **Signature** | `undefined FUN_007693e6(void)` |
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
    BB0["Block 0\n0x7693e6\n0x7693ed"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7693e6 | 0x7693ed | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x781a87, 8) |
| call_arg | callee: (unique, 0x10000012, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007693e6["FUN_007693e6"]
    FUN_00781a87_callee["FUN_00781a87"]
    FUN_007693e6 -->|"call"| FUN_00781a87_callee
    None_callee[""]
    FUN_007693e6 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00781a87` | `—` | `0x781a87` | `0x7693e8` | No | No |  |
| `(unique, 0x10000012, 4)` | `—` | `(unique, 0x10000012, 4)` | `0x7693ed` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7693f3` | thunk_FUN_007693e6 | — | COMPUTED_JUMP | No | Yes |
| `0x7693ed` | FUN_007693e6 | — | COMPUTED_JUMP | No | Yes |
| `0x8d7570` | — | — | DATA | No | Yes |
