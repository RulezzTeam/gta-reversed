# Function: `FUN_006e6d10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e6d10` |
| **Signature** | `undefined FUN_006e6d10(void)` |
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
    BB0["Block 0\n0x6e6d10\n0x6e6e97"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e6d10 | 0x6e6e97 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 3 |
| `fStack_14` | local | 3 |
| `fStack_18` | local | 3 |
| `fStack_1c` | local | 3 |
| `fStack_20` | local | 3 |
| `fStack_24` | local | 3 |
| `fStack_28` | local | 3 |
| `fStack_2c` | local | 3 |
| `fStack_30` | local | 3 |
| `fStack_34` | local | 3 |
| `fStack_38` | local | 3 |
| `fStack_3c` | local | 3 |
| `fStack_40` | local | 2 |
| `fStack_44` | local | 2 |
| `fStack_48` | local | 2 |
| `fStack_4c` | local | 2 |
| `fStack_50` | local | 2 |
| `fStack_54` | local | 2 |
| `fStack_58` | local | 2 |
| `fStack_5c` | local | 2 |
| `fStack_60` | local | 2 |
| `fStack_64` | local | 2 |
| `fStack_8` | local | 3 |
| `fStack_c` | local | 3 |
| `uStack_4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7edd90, 8) |
| call_arg | callee: (ram, 0x72cae0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006e6d10["FUN_006e6d10"]
    FUN_006eb710_caller["FUN_006eb710"]
    FUN_006eb710_caller --> FUN_006e6d10
    FUN_007edd90_callee["FUN_007edd90"]
    FUN_006e6d10 -->|"call"| FUN_007edd90_callee
    FUN_0072cae0_callee["FUN_0072cae0"]
    FUN_006e6d10 -->|"call"| FUN_0072cae0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006eb710` | `—` | `0x6eb710` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007edd90` | `—` | `0x7edd90` | `0x6e6db3` | No | No |  |
| `FUN_0072cae0` | `—` | `0x72cae0` | `0x6e6e8c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6eb71d` | FUN_006eb710 | — | UNCONDITIONAL_CALL | Yes | Yes |
