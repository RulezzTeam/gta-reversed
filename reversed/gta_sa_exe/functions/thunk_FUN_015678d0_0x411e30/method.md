# Function: `thunk_FUN_015678d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x411e30` |
| **Signature** | `undefined thunk_FUN_015678d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015678d0` @ `0x15678d0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x411e30\n0x1567900"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x411e30 | 0x1567900 | 0 | 0 |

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
    thunk_FUN_015678d0["thunk_FUN_015678d0"]
    FUN_0045f050_caller["FUN_0045f050"]
    FUN_0045f050_caller --> thunk_FUN_015678d0
    FUN_0053c680_caller["FUN_0053c680"]
    FUN_0053c680_caller --> thunk_FUN_015678d0
    FUN_0156d320_caller["FUN_0156d320"]
    FUN_0156d320_caller --> thunk_FUN_015678d0
    FUN_00618e90_caller["FUN_00618e90"]
    FUN_00618e90_caller --> thunk_FUN_015678d0
    thunk_FUN_00410865_callee["thunk_FUN_00410865"]
    thunk_FUN_015678d0 -->|"call"| thunk_FUN_00410865_callee
    thunk_FUN_0040ea15_callee["thunk_FUN_0040ea15"]
    thunk_FUN_015678d0 -->|"call"| thunk_FUN_0040ea15_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0045f050` | `—` | `0x45f050` |
| `FUN_0053c680` | `—` | `0x53c680` |
| `FUN_0156d320` | `—` | `0x156d320` |
| `FUN_00618e90` | `—` | `0x618e90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00410865` | `—` | `0x410860` | `0x15678f1` | No | Yes | FUN_00410865 |
| `thunk_FUN_0040ea15` | `—` | `0x40ea10` | `0x15678f8` | No | Yes | FUN_0040ea15 |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45f0a1` | FUN_0045f050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c77e` | FUN_0053c680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618e9c` | FUN_00618e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156d51b` | FUN_0156d320 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15678d0` | FUN_015678d0 | thunk_FUN_015678d0 | — | UNCONDITIONAL_JUMP | No | Yes |
