# Function: `thunk_FUN_004019fc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b7150` |
| **Signature** | `undefined thunk_FUN_004019fc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_004019fc` @ `0x4019fc` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6b7151\n0x6b7151"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b7151 | 0x6b7151 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4019fc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_004019fc["thunk_FUN_004019fc"]
    FUN_00546ff6_caller["FUN_00546ff6"]
    FUN_00546ff6_caller --> thunk_FUN_004019fc
    FUN_005df910_caller["FUN_005df910"]
    FUN_005df910_caller --> thunk_FUN_004019fc
    FUN_006de240_caller["FUN_006de240"]
    FUN_006de240_caller --> thunk_FUN_004019fc
    FUN_0070fae0_caller["FUN_0070fae0"]
    FUN_0070fae0_caller --> thunk_FUN_004019fc
    FUN_006bd090_caller["FUN_006bd090"]
    FUN_006bd090_caller --> thunk_FUN_004019fc
    FUN_0045c0d0_caller["FUN_0045c0d0"]
    FUN_0045c0d0_caller --> thunk_FUN_004019fc
    FUN_0045bff0_caller["FUN_0045bff0"]
    FUN_0045bff0_caller --> thunk_FUN_004019fc
    FUN_00517ea0_caller["FUN_00517ea0"]
    FUN_00517ea0_caller --> thunk_FUN_004019fc
    FUN_006c0810_caller["FUN_006c0810"]
    FUN_006c0810_caller --> thunk_FUN_004019fc
    FUN_004019fc_callee["FUN_004019fc"]
    thunk_FUN_004019fc -->|"call"| FUN_004019fc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00546ff6` | `—` | `0x546ff6` |
| `FUN_005df910` | `—` | `0x5df910` |
| `FUN_006de240` | `—` | `0x6de240` |
| `FUN_0070fae0` | `—` | `0x70fae0` |
| `FUN_006bd090` | `—` | `0x6bd090` |
| `FUN_0045c0d0` | `—` | `0x45c0d0` |
| `FUN_0045bff0` | `—` | `0x45bff0` |
| `FUN_00517ea0` | `—` | `0x517ea0` |
| `FUN_006c0810` | `—` | `0x6c0810` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004019fc` | `—` | `0x4019fc` | `0x6b7151` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5dfa2e` | FUN_005df910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5180d4` | FUN_00517ea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd3a8` | FUN_006bd090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6de35c` | FUN_006de240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0b19` | FUN_006c0810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x547095` | FUN_00546ff6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bde6e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45c13a` | FUN_0045c0d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45c05a` | FUN_0045bff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70fb8b` | FUN_0070fae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
