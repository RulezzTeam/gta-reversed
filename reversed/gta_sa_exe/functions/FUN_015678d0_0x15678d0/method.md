# Function: `FUN_015678d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x15678d0` |
| **Signature** | `undefined FUN_015678d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.HOODLUM` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x15678d0\n0x1567900"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x15678d0 | 0x1567900 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x410860, 8) |
| call_arg | callee: (ram, 0x40ea10, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_015678d0["FUN_015678d0"]
    thunk_FUN_00410865_callee["thunk_FUN_00410865"]
    FUN_015678d0 -->|"call"| thunk_FUN_00410865_callee
    thunk_FUN_0040ea15_callee["thunk_FUN_0040ea15"]
    FUN_015678d0 -->|"call"| thunk_FUN_0040ea15_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00410865` | `—` | `0x410860` | `0x15678f1` | No | Yes | FUN_00410865 |
| `thunk_FUN_0040ea15` | `—` | `0x40ea10` | `0x15678f8` | No | Yes | FUN_0040ea15 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x411e30` | thunk_FUN_015678d0 | — | UNCONDITIONAL_JUMP | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb6f9cc` | — | FUN_015678d0 | — | READ | Yes | Yes |
