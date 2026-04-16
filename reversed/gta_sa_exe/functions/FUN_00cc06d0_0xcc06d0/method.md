# Function: `FUN_00cc06d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc06d0` |
| **Signature** | `undefined FUN_00cc06d0(void)` |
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
    BB0["Block 0\n0xcc06d0\n0xcc06fe"]
    BB1["Block 1\n0xcc0700\n0xcc0704"]
    BB2["Block 2\n0xcc0740\n0xcc0740"]
    BB3["Block 3\n0xcc0706\n0xcc073e"]
    BB4["Block 4\n0xcc0742\n0xcc0745"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc06d0 | 0xcc06fe | 0 | 2 |
| 1 | 0xcc0700 | 0xcc0704 | 1 | 2 |
| 2 | 0xcc0740 | 0xcc0740 | 2 | 1 |
| 3 | 0xcc0706 | 0xcc073e | 1 | 1 |
| 4 | 0xcc0742 | 0xcc0745 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_5 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xcc4270, 8) |
| call_arg | callee: (ram, 0x115affb, 8) |
| call_arg | callee: (ram, 0xd43d50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc06d0["FUN_00cc06d0"]
    FUN_00cbe630_caller["FUN_00cbe630"]
    FUN_00cbe630_caller --> FUN_00cc06d0
    FUN_00cc4270_callee["FUN_00cc4270"]
    FUN_00cc06d0 -->|"call"| FUN_00cc4270_callee
    _sprintf_callee["_sprintf"]
    FUN_00cc06d0 -->|"call"| _sprintf_callee
    FUN_00d43d50_callee["FUN_00d43d50"]
    FUN_00cc06d0 -->|"call"| FUN_00d43d50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cbe630` | `—` | `0xcbe630` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00cc4270` | `—` | `0xcc4270` | `0xcc06e9` | No | No |  |
| `_sprintf` | `—` | `0x115affb` | `0xcc0721` | No | No |  |
| `FUN_00d43d50` | `—` | `0xd43d50` | `0xcc0730` | No | No |  |

## Reference Graph

**Incoming:** 33 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcbe695` | FUN_00cbe630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbe6c3` | FUN_00cbe630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbe6f1` | FUN_00cbe630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbe71f` | FUN_00cbe630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbe74d` | FUN_00cbe630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbe77b` | FUN_00cbe630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbe7a9` | FUN_00cbe630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbe7d7` | FUN_00cbe630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbe805` | FUN_00cbe630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbe833` | FUN_00cbe630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbe861` | FUN_00cbe630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbe88f` | FUN_00cbe630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbe8bd` | FUN_00cbe630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbe8eb` | FUN_00cbe630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbe919` | FUN_00cbe630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbe947` | FUN_00cbe630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbe975` | FUN_00cbe630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbe9a3` | FUN_00cbe630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbe9d1` | FUN_00cbe630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbe9ff` | FUN_00cbe630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbea2d` | FUN_00cbe630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbea5b` | FUN_00cbe630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbea89` | FUN_00cbe630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbeab7` | FUN_00cbe630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbeae5` | FUN_00cbe630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbeb13` | FUN_00cbe630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbeb41` | FUN_00cbe630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbeb6f` | FUN_00cbe630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbeb9d` | FUN_00cbe630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbebcb` | FUN_00cbe630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbebf9` | FUN_00cbe630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbec27` | FUN_00cbe630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbec52` | FUN_00cbe630 | — | UNCONDITIONAL_CALL | Yes | Yes |
