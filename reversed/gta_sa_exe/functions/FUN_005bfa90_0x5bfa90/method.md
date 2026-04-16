# Function: `FUN_005bfa90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bfa90` |
| **Signature** | `undefined FUN_005bfa90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5bfa90\n0x5bfb00"]
    BB1["Block 1\n0x5bfb05\n0x5bfb11"]
    BB2["Block 2\n0x5bfb13\n0x5bfb1f"]
    BB3["Block 3\n0x5bfb21\n0x5bfb31"]
    BB4["Block 4\n0x5bfb02\n0x5bfb04"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bfa90 | 0x5bfb00 | 0 | 2 |
| 1 | 0x5bfb05 | 0x5bfb11 | 1 | 2 |
| 2 | 0x5bfb13 | 0x5bfb1f | 1 | 2 |
| 3 | 0x5bfb21 | 0x5bfb31 | 1 | 0 |
| 4 | 0x5bfb02 | 0x5bfb04 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5ba8c0, 8) |
| call_arg | callee: (ram, 0x5bd830, 8) |
| call_arg | callee: (ram, 0x55f420, 8) |
| call_arg | callee: (ram, 0x5bf9d0, 8) |
| call_arg | callee: (ram, 0x5bbac0, 8) |
| call_arg | callee: (ram, 0x5bc090, 8) |
| call_arg | callee: (ram, 0x45a1b0, 8) |
| call_arg | callee: (ram, 0x5b9c60, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x59e650, 8) |
| call_arg | callee: (ram, 0x6173f0, 8) |
| call_arg | callee: (ram, 0x6180a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005bfa90["FUN_005bfa90"]
    FUN_00748710_caller["FUN_00748710"]
    FUN_00748710_caller --> FUN_005bfa90
    FUN_005ba8c0_callee["FUN_005ba8c0"]
    FUN_005bfa90 -->|"call"| FUN_005ba8c0_callee
    FUN_005bd830_callee["FUN_005bd830"]
    FUN_005bfa90 -->|"call"| FUN_005bd830_callee
    FUN_0055f420_callee["FUN_0055f420"]
    FUN_005bfa90 -->|"call"| FUN_0055f420_callee
    FUN_005bf9d0_callee["FUN_005bf9d0"]
    FUN_005bfa90 -->|"call"| FUN_005bf9d0_callee
    FUN_005bbac0_callee["FUN_005bbac0"]
    FUN_005bfa90 -->|"call"| FUN_005bbac0_callee
    FUN_005bc090_callee["FUN_005bc090"]
    FUN_005bfa90 -->|"call"| FUN_005bc090_callee
    FUN_0045a1b0_callee["FUN_0045a1b0"]
    FUN_005bfa90 -->|"call"| FUN_0045a1b0_callee
    FUN_005b9c60_callee["FUN_005b9c60"]
    FUN_005bfa90 -->|"call"| FUN_005b9c60_callee
    FUN_0059e650_callee["FUN_0059e650"]
    FUN_005bfa90 -->|"call"| FUN_0059e650_callee
    FUN_006173f0_callee["FUN_006173f0"]
    FUN_005bfa90 -->|"call"| FUN_006173f0_callee
    FUN_006180a0_callee["FUN_006180a0"]
    FUN_005bfa90 -->|"call"| FUN_006180a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00748710` | `—` | `0x748710` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005ba8c0` | `—` | `0x5ba8c0` | `0x5bfa90` | No | No |  |
| `FUN_005bd830` | `—` | `0x5bd830` | `0x5bfa9a` | No | No |  |
| `FUN_0055f420` | `—` | `0x55f420` | `0x5bfad6` | No | No |  |
| `FUN_005bf9d0` | `—` | `0x5bf9d0` | `0x5bfadb` | No | No |  |
| `FUN_005bbac0` | `—` | `0x5bbac0` | `0x5bfae2` | No | No |  |
| `FUN_005bc090` | `—` | `0x5bc090` | `0x5bfaea` | No | No |  |
| `FUN_0045a1b0` | `—` | `0x45a1b0` | `0x5bfaef` | No | No |  |
| `FUN_005b9c60` | `—` | `0x5b9c60` | `0x5bfaf9` | No | No |  |
| `FUN_0059e650` | `—` | `0x59e650` | `0x5bfb0a` | No | No |  |
| `FUN_006173f0` | `—` | `0x6173f0` | `0x5bfb18` | No | No |  |
| `FUN_006180a0` | `—` | `0x6180a0` | `0x5bfb26` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x748c3f` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x5ba8c0` | FUN_005ba8c0 | FUN_005bfa90 | — | UNCONDITIONAL_CALL | No | Yes |
