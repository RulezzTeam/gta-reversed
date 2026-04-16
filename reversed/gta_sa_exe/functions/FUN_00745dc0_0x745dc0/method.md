# Function: `FUN_00745dc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x745dc0` |
| **Signature** | `undefined FUN_00745dc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x745dc0\n0x745df3"]
    BB1["Block 1\n0x745df5\n0x745e3c"]
    BB2["Block 2\n0x745e3e\n0x745e41"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x745dc0 | 0x745df3 | 0 | 2 |
| 1 | 0x745df5 | 0x745e3c | 1 | 1 |
| 2 | 0x745e3e | 0x745e41 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `pHVar1` | local | 2 |
| `unaff_EDI` | local | 1 |
| `wParam` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8582d4, 8) |
| call_arg | callee: (ram, 0x8582d4, 8) |
| call_arg | callee: (ram, 0x8582dc, 8) |
| call_arg | callee: (ram, 0x8582dc, 8) |
| call_arg | callee: (ram, 0x7f2c90, 8) |
| call_arg | callee: (ram, 0x8582d4, 8) |
| call_arg | callee: (ram, 0x8582dc, 8) |
| call_arg | callee: (ram, 0x745920, 8) |
| call_arg | callee: (ram, 0x7f2d20, 8) |
| call_arg | callee: (ram, 0x8582dc, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00745dc0["FUN_00745dc0"]
    None_callee[""]
    FUN_00745dc0 -->|"call"| None_callee
    None_callee[""]
    FUN_00745dc0 -->|"call"| None_callee
    None_callee[""]
    FUN_00745dc0 -->|"call"| None_callee
    None_callee[""]
    FUN_00745dc0 -->|"call"| None_callee
    FUN_007f2c90_callee["FUN_007f2c90"]
    FUN_00745dc0 -->|"call"| FUN_007f2c90_callee
    None_callee[""]
    FUN_00745dc0 -->|"call"| None_callee
    None_callee[""]
    FUN_00745dc0 -->|"call"| None_callee
    FUN_00745920_callee["FUN_00745920"]
    FUN_00745dc0 -->|"call"| FUN_00745920_callee
    FUN_007f2d20_callee["FUN_007f2d20"]
    FUN_00745dc0 -->|"call"| FUN_007f2d20_callee
    None_callee[""]
    FUN_00745dc0 -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8582d4` | `—` | `0x8582d4` | `0x745dcf` | No | No |  |
| `0x8582d4` | `—` | `0x8582d4` | `0x745dd9` | No | No |  |
| `0x8582dc` | `—` | `0x8582dc` | `0x745deb` | No | No |  |
| `0x8582dc` | `—` | `0x8582dc` | `0x745dfe` | No | No |  |
| `FUN_007f2c90` | `—` | `0x7f2c90` | `0x745e06` | No | No |  |
| `0x8582d4` | `—` | `0x8582d4` | `0x745e14` | No | No |  |
| `0x8582dc` | `—` | `0x8582dc` | `0x745e22` | No | No |  |
| `FUN_00745920` | `—` | `0x745920` | `0x745e24` | No | No |  |
| `FUN_007f2d20` | `—` | `0x7f2d20` | `0x745e29` | No | No |  |
| `0x8582dc` | `—` | `0x8582dc` | `0x745e3c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x745e9f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
