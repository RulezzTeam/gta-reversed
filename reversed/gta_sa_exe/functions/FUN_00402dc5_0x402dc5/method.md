# Function: `FUN_00402dc5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x402dc5` |
| **Signature** | `undefined FUN_00402dc5(void)` |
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
    BB0["Block 0\n0x402dc5\n0x402dcd"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x402dc5 | 0x402dcd | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xc9e5a0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00402dc5["FUN_00402dc5"]
    None_callee[""]
    FUN_00402dc5 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0xc9e5a0, 4)` | `—` | `(ram, 0xc9e5a0, 4)` | `0x402dc6` | Yes | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x402510` | FUN_004024c0 | — | DATA | No | Yes |
| `0xc9e32f` | — | — | DATA | No | Yes |
| `0x402de7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x402e1c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x402e3a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x402e5c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
