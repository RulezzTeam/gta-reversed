# Function: `FUN_00506f00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x506f00` |
| **Signature** | `undefined FUN_00506f00(void)` |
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
    BB0["Block 0\n0x506f00\n0x506f06"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x506f00 | 0x506f06 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4dae40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00506f00["FUN_00506f00"]
    FUN_005e1fa0_caller["FUN_005e1fa0"]
    FUN_005e1fa0_caller --> FUN_00506f00
    FUN_006c34e6_caller["FUN_006c34e6"]
    FUN_006c34e6_caller --> FUN_00506f00
    FUN_004eccf0_caller["FUN_004eccf0"]
    FUN_004eccf0_caller --> FUN_00506f00
    FUN_004dae40_callee["FUN_004dae40"]
    FUN_00506f00 -->|"call"| FUN_004dae40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e1fa0` | `—` | `0x5e1fa0` |
| `FUN_006c34e6` | `—` | `0x6c34e6` |
| `FUN_004eccf0` | `—` | `0x4eccf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004dae40` | `—` | `0x4dae40` | `0x506f06` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ee494` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e2240` | FUN_005e1fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c3aec` | FUN_006c34e6 | — | UNCONDITIONAL_CALL | Yes | Yes |
