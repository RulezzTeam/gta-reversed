# Function: `FUN_007f3130`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f3130` |
| **Signature** | `undefined FUN_007f3130(void)` |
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
    BB0["Block 0\n0x7f3130\n0x7f3142"]
    BB1["Block 1\n0x7f3144\n0x7f3159"]
    BB2["Block 2\n0x7f3163\n0x7f3166"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f3130 | 0x7f3142 | 0 | 2 |
| 1 | 0x7f3144 | 0x7f3159 | 1 | 1 |
| 2 | 0x7f3163 | 0x7f3166 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x808320, 8) |
| call_arg | callee: (ram, 0x804240, 8) |
| call_arg | callee: (ram, 0x8020f0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f3130["FUN_007f3130"]
    FUN_006195e0_caller["FUN_006195e0"]
    FUN_006195e0_caller --> FUN_007f3130
    FUN_00619c90_caller["FUN_00619c90"]
    FUN_00619c90_caller --> FUN_007f3130
    FUN_00808320_callee["FUN_00808320"]
    FUN_007f3130 -->|"call"| FUN_00808320_callee
    FUN_00804240_callee["FUN_00804240"]
    FUN_007f3130 -->|"call"| FUN_00804240_callee
    FUN_008020f0_callee["FUN_008020f0"]
    FUN_007f3130 -->|"call"| FUN_008020f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006195e0` | `—` | `0x6195e0` |
| `FUN_00619c90` | `—` | `0x619c90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00808320` | `—` | `0x808320` | `0x7f3144` | No | No |  |
| `FUN_00804240` | `—` | `0x804240` | `0x7f3149` | No | No |  |
| `FUN_008020f0` | `—` | `0x8020f0` | `0x7f314e` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x619d24` | FUN_00619c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6195ea` | FUN_006195e0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b20` | — | FUN_007f3130 | — | READ | Yes | Yes |
