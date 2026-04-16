# Function: `FUN_00532ae0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x532ae0` |
| **Signature** | `undefined FUN_00532ae0(void)` |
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
    BB0["Block 0\n0x532ae0\n0x532af7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x532ae0 | 0x532af7 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00532ae0["FUN_00532ae0"]
    FUN_005a4037_caller["FUN_005a4037"]
    FUN_005a4037_caller --> FUN_00532ae0
    FUN_006d6a40_caller["FUN_006d6a40"]
    FUN_006d6a40_caller --> FUN_00532ae0
    FUN_005e4880_caller["FUN_005e4880"]
    FUN_005e4880_caller --> FUN_00532ae0
    FUN_005a1d70_caller["FUN_005a1d70"]
    FUN_005a1d70_caller --> FUN_00532ae0
    FUN_0059eeb7_caller["FUN_0059eeb7"]
    FUN_0059eeb7_caller --> FUN_00532ae0
    None_callee[""]
    FUN_00532ae0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00532ae0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a4037` | `—` | `0x5a4037` |
| `FUN_006d6a40` | `—` | `0x6d6a40` |
| `FUN_005e4880` | `—` | `0x5e4880` |
| `FUN_005a1d70` | `—` | `0x5a1d70` |
| `FUN_0059eeb7` | `—` | `0x59eeb7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x532aec` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x532af3` | Yes | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a1db3` | FUN_005a1d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e4890` | FUN_005e4880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a40b7` | FUN_005a4037 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d6a49` | FUN_006d6a40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ef25` | FUN_0059eeb7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8638d4` | — | — | DATA | No | Yes |
| `0x86393c` | — | — | DATA | No | Yes |
| `0x8639c4` | — | — | DATA | No | Yes |
| `0x863bb4` | — | — | DATA | No | Yes |
| `0x866e8c` | — | — | DATA | No | Yes |
| `0x866ef4` | — | — | DATA | No | Yes |
| `0x866f74` | — | — | DATA | No | Yes |
| `0x867044` | — | — | DATA | No | Yes |
| `0x86c1ac` | — | — | DATA | No | Yes |
| `0x8585dc` | — | — | DATA | No | Yes |
| `0x5b1b29` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
