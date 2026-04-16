# Function: `FUN_00728520`

| Property | Value |
| -------- | ----- |
| **Address** | `0x728520` |
| **Signature** | `undefined FUN_00728520(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x728520\n0x728560"]
    BB1["Block 1\n0x728570\n0x72857b"]
    BB2["Block 2\n0x728562\n0x72856e"]
    BB3["Block 3\n0x72857e\n0x72859f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x728520 | 0x728560 | 0 | 2 |
| 1 | 0x728570 | 0x72857b | 1 | 1 |
| 2 | 0x728562 | 0x72856e | 1 | 1 |
| 3 | 0x72857e | 0x72859f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_9 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_7 | undefined4 |
| parameter | param_8 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x727590, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x734e90, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00728520["FUN_00728520"]
    FUN_00584850_caller["FUN_00584850"]
    FUN_00584850_caller --> FUN_00728520
    FUN_0058a330_caller["FUN_0058a330"]
    FUN_0058a330_caller --> FUN_00728520
    FUN_00464980_caller["FUN_00464980"]
    FUN_00464980_caller --> FUN_00728520
    FUN_00727590_callee["FUN_00727590"]
    FUN_00728520 -->|"call"| FUN_00727590_callee
    None_callee[""]
    FUN_00728520 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00728520 --->|"indirect"| None_callee
    FUN_00734e90_callee["FUN_00734e90"]
    FUN_00728520 -->|"call"| FUN_00734e90_callee
    None_callee[""]
    FUN_00728520 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00584850` | `—` | `0x584850` |
| `FUN_0058a330` | `—` | `0x58a330` |
| `FUN_00464980` | `—` | `0x464980` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00727590` | `—` | `0x727590` | `0x728553` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x72856b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x72857b` | Yes | No |  |
| `FUN_00734e90` | `—` | `0x734e90` | `0x72858a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x728599` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x58494f` | FUN_00584850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464b7f` | FUN_00464980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a551` | FUN_0058a330 | — | UNCONDITIONAL_CALL | Yes | Yes |
