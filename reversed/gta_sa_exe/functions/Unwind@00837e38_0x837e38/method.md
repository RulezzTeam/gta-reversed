# Function: `Unwind@00837e38`

| Property | Value |
| -------- | ----- |
| **Address** | `0x837e38` |
| **Signature** | `undefined Unwind@00837e38(void)` |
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
    BB0["Block 0\n0x837e38\n0x837e3e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x837e38 | 0x837e3e | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x46a610, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Unwind_00837e38["Unwind@00837e38"]
    thunk_FUN_00401621_callee["thunk_FUN_00401621"]
    Unwind_00837e38 -->|"call"| thunk_FUN_00401621_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00401621` | `—` | `0x46a610` | `0x837e3e` | No | Yes | FUN_00401621 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x88ef40` | — | — | DATA | No | Yes |
