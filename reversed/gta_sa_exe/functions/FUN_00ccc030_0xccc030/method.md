# Function: `FUN_00ccc030`

| Property | Value |
| -------- | ----- |
| **Address** | `0xccc030` |
| **Signature** | `undefined FUN_00ccc030(void)` |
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
    BB0["Block 0\n0xccc030\n0xccc07b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xccc030 | 0xccc07b | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_10` | local | 4 |
| `uStack_14` | local | 4 |
| `uStack_18` | local | 4 |
| `uStack_c` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x11671c0, 8) |
| call_arg | callee: (ram, 0x1167200, 8) |
| call_arg | callee: (ram, 0x1167330, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00ccc030["FUN_00ccc030"]
    FUN_01098180_caller["FUN_01098180"]
    FUN_01098180_caller --> FUN_00ccc030
    FUN_011671c0_callee["FUN_011671c0"]
    FUN_00ccc030 -->|"call"| FUN_011671c0_callee
    FUN_01167200_callee["FUN_01167200"]
    FUN_00ccc030 -->|"call"| FUN_01167200_callee
    FUN_01167330_callee["FUN_01167330"]
    FUN_00ccc030 -->|"call"| FUN_01167330_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01098180` | `—` | `0x1098180` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_011671c0` | `—` | `0x11671c0` | `0xccc03a` | No | No |  |
| `FUN_01167200` | `—` | `0x1167200` | `0xccc04e` | No | No |  |
| `FUN_01167330` | `—` | `0x1167330` | `0xccc05e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1098235` | FUN_01098180 | — | UNCONDITIONAL_CALL | Yes | Yes |
