# Function: `FUN_0056b910`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56b910` |
| **Signature** | `undefined FUN_0056b910(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x56b910\n0x56b961"]
    BB1["Block 1\n0x56b963\n0x56b979"]
    BB2["Block 2\n0x56b97b\n0x56b9aa"]
    BB3["Block 3\n0x56b9af\n0x56b9b2"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56b910 | 0x56b961 | 0 | 2 |
| 1 | 0x56b963 | 0x56b979 | 1 | 2 |
| 2 | 0x56b97b | 0x56b9aa | 1 | 1 |
| 3 | 0x56b9af | 0x56b9b2 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uStack_4` | local | 4 |
| `uStack_8` | local | 4 |
| `uStack_c` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x569e20, 8) |
| call_arg | callee: (ram, 0x5397f0, 8) |
| call_arg | callee: (ram, 0x539f00, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0056b910["FUN_0056b910"]
    FUN_00739e60_caller["FUN_00739e60"]
    FUN_00739e60_caller --> FUN_0056b910
    FUN_00737620_caller["FUN_00737620"]
    FUN_00737620_caller --> FUN_0056b910
    FUN_00569e20_callee["FUN_00569e20"]
    FUN_0056b910 -->|"call"| FUN_00569e20_callee
    FUN_005397f0_callee["FUN_005397f0"]
    FUN_0056b910 -->|"call"| FUN_005397f0_callee
    FUN_00539f00_callee["FUN_00539f00"]
    FUN_0056b910 -->|"call"| FUN_00539f00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00739e60` | `—` | `0x739e60` |
| `FUN_00737620` | `—` | `0x737620` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00569e20` | `—` | `0x569e20` | `0x56b957` | No | No |  |
| `FUN_005397f0` | `—` | `0x5397f0` | `0x56b972` | No | No |  |
| `FUN_00539f00` | `—` | `0x539f00` | `0x56b9aa` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73a231` | FUN_00739e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73796e` | FUN_00737620 | — | UNCONDITIONAL_CALL | Yes | Yes |
