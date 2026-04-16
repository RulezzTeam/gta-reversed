# Function: `FUN_00624710`

| Property | Value |
| -------- | ----- |
| **Address** | `0x624710` |
| **Signature** | `undefined FUN_00624710(void)` |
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
    BB0["Block 0\n0x624710\n0x624721"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x624710 | 0x624721 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40377e, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00624710["FUN_00624710"]
    FUN_0040377e_callee["FUN_0040377e"]
    FUN_00624710 -->|"call"| FUN_0040377e_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040377e` | `—` | `0x40377e` | `0x624721` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x629c30` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x629f47` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x629fb2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x629fde` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
