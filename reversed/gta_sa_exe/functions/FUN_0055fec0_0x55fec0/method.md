# Function: `FUN_0055fec0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55fec0` |
| **Signature** | `undefined FUN_0055fec0(void)` |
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
    BB0["Block 0\n0x55fec0\n0x55fec7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55fec0 | 0x55fec7 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401d6d, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0055fec0["FUN_0055fec0"]
    FUN_004404a0_caller["FUN_004404a0"]
    FUN_004404a0_caller --> FUN_0055fec0
    FUN_005afd60_caller["FUN_005afd60"]
    FUN_005afd60_caller --> FUN_0055fec0
    FUN_005b082b_caller["FUN_005b082b"]
    FUN_005b082b_caller --> FUN_0055fec0
    FUN_0048b590_caller["FUN_0048b590"]
    FUN_0048b590_caller --> FUN_0055fec0
    FUN_00401d6d_callee["FUN_00401d6d"]
    FUN_0055fec0 -->|"call"| FUN_00401d6d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004404a0` | `—` | `0x4404a0` |
| `FUN_005afd60` | `—` | `0x5afd60` |
| `FUN_005b082b` | `—` | `0x5b082b` |
| `FUN_0048b590` | `—` | `0x48b590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401d6d` | `—` | `0x401d6d` | `0x55fec7` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5afd9f` | FUN_005afd60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440891` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b09d2` | FUN_005b082b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c676` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c68e` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475161` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
